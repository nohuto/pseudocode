/*
 * XREFs of ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x1804B7B64
 * Callers:
 *     _DSA_MaybeShrink @ 0x1804B7BB8 (_DSA_MaybeShrink.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapReallocArray<void>(
        void *hHeap,
        unsigned int rgt,
        void *cbt,
        unsigned __int64 ct,
        unsigned __int64 prgt,
        void **hHeap_0)
{
  unsigned int v6; // ebx
  unsigned __int128 v7; // rax
  void *v8; // rax

  v6 = 0;
  v7 = ct * (unsigned __int128)prgt;
  if ( is_mul_ok(ct, prgt) )
  {
    if ( cbt )
      v8 = HeapReAlloc(hHeap, DWORD2(v7), cbt, ct * prgt);
    else
      v8 = HeapAlloc(hHeap, DWORD2(v7), ct * prgt);
    if ( v8 )
      *hHeap_0 = v8;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v6;
}
