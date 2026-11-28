/*
 * XREFs of ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180472B28
 * Callers:
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x1804736E0 (-InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800F0668 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall GetBitmapForCachedStockIcon(enum SHSTOCKICONID a1, const struct tagSIZE *a2, HBITMAP *a3)
{
  __int64 result; // rax
  struct _SHSTOCKICONINFO v5; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  memset_0(&v5, 0, sizeof(v5));
  v5.cbSize = 544;
  result = GetShellIconLocation(0, &v5);
  if ( (int)result >= 0 )
  {
    if ( Shell_GetCachedImageIndexW(v5.szPath, v5.iIcon, 0) == -1 )
      return 2147500037LL;
    else
      return CreateBitmapFromIcon(0LL, (__int64)a3);
  }
  return result;
}
