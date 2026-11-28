/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801D5BA4
 * Callers:
 *     _lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator() @ 0x1801D46D4 (_lambda_b1f9cb55853c1e54fd43fdf532f80b83_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801D6FA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1801D7C5C (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 */

__int64 __fastcall GetSearchFolderName(
        HINSTANCE hInst,
        unsigned int pscope,
        IScope *psia,
        IShellItemArray *ppszName,
        wchar_t **hInst_0)
{
  int v7; // ebx
  unsigned int v8; // edx
  void *v9; // rcx
  wchar_t *v10; // r8
  unsigned __int64 v11; // r9
  _SIGDN v13; // [rsp+20h] [rbp-678h]
  unsigned __int64 v14; // [rsp+20h] [rbp-678h]
  wchar_t *pszName; // [rsp+30h] [rbp-668h] BYREF
  WCHAR szFormat[264]; // [rsp+40h] [rbp-658h] BYREF
  wchar_t szFormatted[520]; // [rsp+250h] [rbp-448h] BYREF

  *hInst_0 = 0LL;
  v7 = SHDisplayNameFromScopeAndSubQueries(psia, ppszName, (unsigned int)psia, (unsigned int)ppszName, v13, &pszName);
  if ( v7 >= 0 )
  {
    if ( _IsScopeSearchHome(psia) )
    {
      v10 = pszName;
      v11 = -1LL;
      do
        ++v11;
      while ( pszName[v11] );
    }
    else
    {
      if ( !LoadStringW(hInst, 0x28A9u, szFormat, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pszName);
        return (unsigned int)v7;
      }
      StringCchPrintfW(szFormatted, 0x208uLL, szFormat, pszName);
      v11 = -1LL;
      do
        ++v11;
      while ( szFormatted[v11] );
      v10 = szFormatted;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, v14, hInst_0);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
