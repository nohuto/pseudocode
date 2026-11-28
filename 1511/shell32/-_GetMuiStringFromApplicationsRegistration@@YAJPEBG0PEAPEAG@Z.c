/*
 * XREFs of ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x180035270
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800338BC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetMuiStringFromApplicationsRegistration(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v4; // ebp
  HRESULT String; // edi
  const unsigned __int16 *FileNameW; // rax
  WCHAR pszSource[128]; // [rsp+30h] [rbp-338h] BYREF
  unsigned __int16 v10[264]; // [rsp+130h] [rbp-238h] BYREF

  *a3 = 0LL;
  v4 = (int)a2;
  String = -2147024809;
  FileNameW = PathFindFileNameW(a1);
  if ( FileNameW != a1 )
  {
    String = StringCchPrintfW(v10, 0x104uLL, L"Applications\\%s", FileNameW);
    if ( String >= 0 )
    {
      String = SHRegGetStringExW(0x80000000, (unsigned int)v10, v4, 2, (__int64)pszSource, 128);
      if ( String >= 0 )
      {
        String = SHLoadIndirectString(pszSource, pszSource, 0x80u, 0LL);
        if ( String >= 0 )
          return (unsigned int)SHStrDupW(pszSource, a3);
      }
    }
  }
  return (unsigned int)String;
}
