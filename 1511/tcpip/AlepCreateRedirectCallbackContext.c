/*
 * XREFs of AlepCreateRedirectCallbackContext @ 0x1C013118C
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0132A30 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall AlepCreateRedirectCallbackContext(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        const void *a4,
        unsigned int Size,
        void *Src,
        unsigned int NumberOfBytes,
        int a8,
        int a9,
        __int64 a10,
        void **a11)
{
  __int64 v15; // rax
  unsigned int v16; // edi
  size_t v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  void **v21; // rax
  void **v22; // rcx

  *a11 = 0LL;
  v15 = WfpPoolAllocNonPaged(0xC0uLL, 0x6C637241u, a11);
  v16 = v15;
  if ( !v15 )
  {
    memset(*a11, 0, 0xC0uLL);
    v17 = 16LL;
    *(_QWORD *)*a11 = a1;
    if ( *a2 == 23 )
      v17 = 28LL;
    memmove((char *)*a11 + 8, a2, v17);
    *((_QWORD *)*a11 + 17) = a3;
    if ( Size )
    {
      v19 = WfpPoolAllocNonPaged(Size, 0x6C637241u, (_QWORD *)*a11 + 18);
      v16 = v19;
      if ( v19 )
        goto LABEL_11;
      memmove(*((void **)*a11 + 18), a4, Size);
    }
    if ( !NumberOfBytes )
    {
LABEL_10:
      *((_DWORD *)*a11 + 38) = Size;
      *((_DWORD *)*a11 + 42) = NumberOfBytes;
      *((_DWORD *)*a11 + 43) = a8;
      *((_DWORD *)*a11 + 44) = a9;
      *((_QWORD *)*a11 + 23) = a10;
      NetioReferenceNetBufferList(a1, v18);
      return v16;
    }
    v20 = WfpPoolAllocNonPaged(NumberOfBytes, 0x6C637241u, (_QWORD *)*a11 + 20);
    v16 = v20;
    if ( !v20 )
    {
      memmove(*((void **)*a11 + 20), Src, NumberOfBytes);
      goto LABEL_10;
    }
  }
LABEL_11:
  v21 = (void **)*a11;
  if ( *a11 )
  {
    if ( v21[20] )
      WfpPoolFree(v21 + 20);
    v22 = (void **)((char *)*a11 + 144);
    if ( *v22 )
      WfpPoolFree(v22);
    WfpPoolFree(a11);
  }
  return v16;
}
