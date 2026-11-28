/*
 * XREFs of ?_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z @ 0x18015A568
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1800CFDEC (-_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetSortName(struct IPropertyStore *a1, char **a2)
{
  unsigned int v2; // edi
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+20h] [rbp-E0h]
  PCWSTR pszSource; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  WCHAR pszOutBuf[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v2 = 0;
  *a2 = 0LL;
  pszSource = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  v5 = -1LL;
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)CAppResolverLinkParse::_GetStringProperty(a1, &PKEY_ItemNameSortOverride, (unsigned __int16 **)&pszSource) >= 0
    && SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL) >= 0 )
  {
    do
      ++v5;
    while ( pszOutBuf[v5] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, pszOutBuf, v5, v11, a2);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x492,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v8,
        v12);
    v2 = v9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  return v2;
}
