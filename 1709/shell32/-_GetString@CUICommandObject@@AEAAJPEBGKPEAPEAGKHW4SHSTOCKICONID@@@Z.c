/*
 * XREFs of ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180226408
 * Callers:
 *     ?get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802284C0 (-get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180228570 (-get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Tooltip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802286E0 (-get_Tooltip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BCE74 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z @ 0x180229E58 (-GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z.c)
 */

__int64 __fastcall CUICommandObject::_GetString(
        CUICommandObject *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned int a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  unsigned __int64 v7; // rcx
  int ShellIconLocationCommaIndex; // ebx
  __int64 v12; // rdi
  UINT v13; // edi
  unsigned int v14; // eax
  WCHAR *v15; // rsi
  int v16; // eax
  PCWSTR pszSource; // [rsp+30h] [rbp-268h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  v7 = (unsigned int)a7;
  *a4 = 0LL;
  if ( a7 && a6 )
  {
    ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, psz, a3);
    if ( ShellIconLocationCommaIndex >= 0 )
      return (unsigned int)SHStrDupW(psz, a4);
    return (unsigned int)ShellIconLocationCommaIndex;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = v12 + 9;
  if ( !a6 )
  {
    v14 = a5;
    v7 = v13 + 1;
    if ( (unsigned int)v7 > a5 )
      v14 = v13 + 1;
    v13 = v14;
  }
  ShellIconLocationCommaIndex = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v7, 1u, v13, (void **)&pszSource);
  if ( ShellIconLocationCommaIndex >= 0 )
  {
    v15 = (WCHAR *)pszSource;
    if ( a6 )
    {
      v16 = StringCchPrintfW((unsigned __int16 *)pszSource, v13, L"%s,-%u", a2, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW((unsigned __int16 *)pszSource, v13, L"@%s,-%u", a2, a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_19;
      v16 = SHLoadIndirectString(v15, v15, v13, 0LL);
    }
    ShellIconLocationCommaIndex = v16;
    if ( v16 >= 0 )
    {
      if ( !a3 )
        ShellIconLocationCommaIndex = 1;
      goto LABEL_20;
    }
LABEL_19:
    CoTaskMemFree(v15);
    v15 = 0LL;
LABEL_20:
    *a4 = v15;
  }
  return (unsigned int)ShellIconLocationCommaIndex;
}
