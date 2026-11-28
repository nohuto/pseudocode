/*
 * XREFs of USBPORT_AddCachedRegistryKey @ 0x1C0037D38
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0009054 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_AddCachedRegistryKey(
        __int64 a1,
        char a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        unsigned int NumberOfBytes)
{
  ULONG_PTR v6; // r14
  char v8; // bp
  size_t v9; // r13
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  POOL_TYPE v12; // ecx
  void **v13; // rdi
  PVOID v14; // rax
  PVOID v15; // rbp
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v8 = a2;
  v9 = a4;
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  if ( (unsigned int)v9 >= 0xFFFFFFD0 )
    return 3221225621LL;
  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, (unsigned int)(v9 + 48), 0x70627375u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, (unsigned int)(v9 + 48));
  v12 = ExDefaultNonPagedPoolType;
  v13 = (void **)(v11 + 8);
  if ( v11 != (_DWORD *)-32LL )
  {
    *v13 = 0LL;
    if ( NumberOfBytes )
    {
      v14 = ExAllocatePoolWithTag(v12, NumberOfBytes, 0x70627375u);
      v15 = v14;
      if ( v14 )
      {
        memset(v14, 0, NumberOfBytes);
        *v13 = v15;
      }
      v8 = a2;
    }
  }
  if ( !*v13 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    return 3221225626LL;
  }
  *v11 = 1130849650;
  *((_BYTE *)v11 + 24) = v8;
  v11[10] = v9;
  v11[7] = NumberOfBytes;
  memmove(*v13, Src, NumberOfBytes);
  memmove(v11 + 11, a3, v9);
  v16 = v11 + 2;
  v17 = *(_QWORD **)(v6 + 5248);
  *v16 = v6 + 5240;
  v16[1] = v17;
  if ( *v17 != v6 + 5240 )
    __fastfail(3u);
  *v17 = v16;
  *(_QWORD *)(v6 + 5248) = v16;
  return 0LL;
}
