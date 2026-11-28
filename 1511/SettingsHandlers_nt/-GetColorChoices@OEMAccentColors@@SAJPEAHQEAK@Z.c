/*
 * XREFs of ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802660F4
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18015ACD8 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x18015ADF8 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015B030 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015BC60 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall OEMAccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // [rsp+20h] [rbp-258h]
  __int64 v11; // [rsp+28h] [rbp-250h]
  unsigned int v12[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 403LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v4);
    return v4;
  }
  if ( *a1 < 8 )
  {
    *a1 = 8;
    v4 = -2147024774;
    v5 = 408LL;
    goto LABEL_3;
  }
  *a1 = 0;
  v7 = 0;
  while ( 1 )
  {
    LODWORD(v11) = v7 % 2;
    LODWORD(v10) = v7 / 2;
    v8 = StringCchPrintfW(
           v13,
           260LL,
           L"%s\\%u\\Theme%u",
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Accents",
           v10,
           v11);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v12[0] = 0;
    if ( SHRegGetDWORDW(HKEY_LOCAL_MACHINE, (const WCHAR *)v13, (const WCHAR *)L"Color", v12) >= 0 )
      a2[(*a1)++] = v12[0];
    if ( ++v7 >= 8 )
      return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    417LL,
    (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
