/*
 * XREFs of PciPreScanAdjustBridgeRequirements @ 0x1C0042774
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_dxx @ 0x1C001B7D4 (WPP_RECORDER_SF_dxx.c)
 */

PDEVICE_OBJECT __fastcall PciPreScanAdjustBridgeRequirements(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  PDEVICE_OBJECT result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-38h]

  v3 = (unsigned int)*(unsigned __int8 *)(a1 + 76) - 1;
  if ( *(_BYTE *)(a1 + 76) == 1 )
  {
    v4 = 4096LL;
    v5 = 0x100000LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 76) != 2 )
      return result;
    v4 = 4LL;
    v5 = 4096LL;
  }
  v6 = *(_QWORD **)(a1 + 88);
  v7 = v6[9];
  if ( v7 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dxx(a2, v7, v3, 0x12u, v14);
    v10 = ~(v4 - 1) & (v4 + v6[9] - 1LL);
    v6[9] = v10;
    if ( v6[10] < v4 )
      v6[10] = v4;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      result = (PDEVICE_OBJECT)WPP_RECORDER_SF_dxx(a2, v10, v3, 0x13u, v14);
  }
  v8 = v6[1];
  if ( v8 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dxx(a2, v8, v3, 0x14u, v14);
    v12 = (v5 + v6[1] - 1LL) & ~(v5 - 1);
    v6[1] = v12;
    if ( v6[2] < v5 )
      v6[2] = v5;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      result = (PDEVICE_OBJECT)WPP_RECORDER_SF_dxx(a2, v12, v3, 0x15u, v14);
  }
  v9 = v6[5];
  if ( v9 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dxx(a2, v9, v3, 0x16u, v14);
    v13 = ~(v5 - 1) & (v5 + v6[5] - 1LL);
    v6[5] = v13;
    if ( v6[6] < v5 )
      v6[6] = v5;
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (PDEVICE_OBJECT)WPP_RECORDER_SF_dxx(a2, v13, v3, 0x17u, v14);
  }
  return result;
}
