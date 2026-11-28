/*
 * XREFs of ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1800A5F0C
 * Callers:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800A56DC (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804F1F20 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CcdGetDisplayProjectionMode()
{
  __int64 result; // rax
  unsigned int v1; // ebp
  LONG v2; // edi
  DISPLAYCONFIG_PATH_INFO *v3; // rsi
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  DISPLAYCONFIG_TOPOLOGY_ID topologyId; // [rsp+60h] [rbp+8h] BYREF
  unsigned int NumModes; // [rsp+68h] [rbp+10h] BYREF
  unsigned int NumPaths; // [rsp+70h] [rbp+18h] BYREF

  result = 0xFFFFFFFFLL;
  v1 = 0;
  topologyId = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
  v2 = 87;
  while ( v2 )
  {
    if ( GetDisplayConfigBufferSizes(4u, &NumPaths, &NumModes) )
      return 0xFFFFFFFFLL;
    v3 = 0LL;
    modeInfoArray = 0LL;
    if ( NumPaths )
    {
      v5 = 72LL * NumPaths;
      if ( !is_mul_ok(NumPaths, 0x48uLL) )
        v5 = -1LL;
      v3 = (DISPLAYCONFIG_PATH_INFO *)operator new(v5, &std::nothrow);
    }
    if ( NumModes )
    {
      v6 = (unsigned __int64)NumModes << 6;
      if ( !is_mul_ok(NumModes, 0x40uLL) )
        v6 = -1LL;
      modeInfoArray = (DISPLAYCONFIG_MODE_INFO *)operator new(v6, &std::nothrow);
    }
    v2 = QueryDisplayConfig(4u, &NumPaths, v3, &NumModes, modeInfoArray, &topologyId);
    if ( v3 )
      operator delete(v3);
    if ( modeInfoArray )
      operator delete(modeInfoArray);
    result = (unsigned int)topologyId;
    if ( v2 )
      result = 0xFFFFFFFFLL;
    ++v1;
    topologyId = (int)result;
    if ( v1 >= 3 )
      return result;
  }
  return result;
}
