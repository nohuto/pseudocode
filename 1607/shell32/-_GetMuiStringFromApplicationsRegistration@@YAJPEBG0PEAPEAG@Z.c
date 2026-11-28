/*
 * XREFs of ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x1800A1998
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800A16EC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetMuiStringFromApplicationsRegistration(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  LSTATUS String; // edi
  const unsigned __int16 *FileNameW; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r9
  WCHAR pszSource[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v12[264]; // [rsp+240h] [rbp-248h] BYREF

  *a3 = 0LL;
  String = -2147024809;
  FileNameW = PathFindFileNameW(a1);
  if ( FileNameW != a1 )
  {
    String = StringCchPrintfW(v12, 0x104uLL, L"Applications\\%s", FileNameW);
    if ( String >= 0 )
    {
      String = SHRegGetStringEx(HKEY_CLASSES_ROOT, v12, a2, 2u, pszSource, 0x104u);
      if ( String >= 0 )
      {
        String = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
        if ( String >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( pszSource[v10] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, (unsigned int)pszSource, v10);
        }
      }
    }
  }
  return (unsigned int)String;
}
