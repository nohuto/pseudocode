/*
 * XREFs of ??$CCv6s_HeapAllocArray@G@@YAJPEAXK_K1PEAPEAG@Z @ 0x1804B7A2C
 * Callers:
 *     Str_SetPtrW @ 0x1804B7A80 (Str_SetPtrW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapAllocArray<unsigned short>(
        void *hHeap,
        unsigned int ct,
        unsigned __int64 prgt,
        unsigned __int64 a4,
        wchar_t **dwFlags)
{
  unsigned int v5; // ebx
  wchar_t *v6; // rax

  v5 = 0;
  *dwFlags = 0LL;
  if ( is_mul_ok(2uLL, a4) )
  {
    v6 = (wchar_t *)HeapAlloc(hHeap, 0, 2 * a4);
    if ( v6 )
      *dwFlags = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}
