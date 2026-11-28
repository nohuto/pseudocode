/*
 * XREFs of sub_1800C9B9C @ 0x1800C9B9C
 * Callers:
 *     sub_1800C8E64 @ 0x1800C8E64 (sub_1800C8E64.c)
 *     sub_180147F40 @ 0x180147F40 (sub_180147F40.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 sub_1800C9B9C()
{
  __int64 result; // rax
  unsigned int v1; // ebp
  LONG v2; // edi
  DISPLAYCONFIG_PATH_INFO *v3; // rsi
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  DISPLAYCONFIG_TOPOLOGY_ID currentTopologyId; // [rsp+60h] [rbp+8h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+68h] [rbp+10h] BYREF
  UINT32 numPathArrayElements; // [rsp+70h] [rbp+18h] BYREF

  result = 0xFFFFFFFFLL;
  v1 = 0;
  currentTopologyId = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
  v2 = 87;
  while ( v2 )
  {
    if ( GetDisplayConfigBufferSizes(4u, &numPathArrayElements, &numModeInfoArrayElements) )
      return 0xFFFFFFFFLL;
    v3 = 0LL;
    modeInfoArray = 0LL;
    if ( numPathArrayElements )
    {
      v5 = 72LL * numPathArrayElements;
      if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
        v5 = -1LL;
      v3 = (DISPLAYCONFIG_PATH_INFO *)operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
    }
    if ( numModeInfoArrayElements )
    {
      v6 = (unsigned __int64)numModeInfoArrayElements << 6;
      if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
        v6 = -1LL;
      modeInfoArray = (DISPLAYCONFIG_MODE_INFO *)operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
    }
    v2 = QueryDisplayConfig(4u, &numPathArrayElements, v3, &numModeInfoArrayElements, modeInfoArray, &currentTopologyId);
    if ( v3 )
      operator delete(v3);
    if ( modeInfoArray )
      operator delete(modeInfoArray);
    result = (unsigned int)currentTopologyId;
    if ( v2 )
      result = 0xFFFFFFFFLL;
    ++v1;
    currentTopologyId = (int)result;
    if ( v1 >= 3 )
      return result;
  }
  return result;
}
