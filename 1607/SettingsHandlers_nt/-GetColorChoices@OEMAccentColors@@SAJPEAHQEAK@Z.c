/*
 * XREFs of ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802D22D8
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801885EC (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180188794 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188EE0 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AAD0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802D2230 (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall OEMAccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int ColorChoices; // eax
  unsigned int v8; // edi
  int v9; // edi
  int v10; // eax
  unsigned int v11; // esi
  int v12; // ecx
  unsigned int *v13; // rax
  int v14; // ecx
  unsigned int *v15; // rax
  __int64 v16; // [rsp+20h] [rbp-318h]
  __int64 v17; // [rsp+28h] [rbp-310h]
  int v18; // [rsp+30h] [rbp-308h] BYREF
  unsigned int v19[3]; // [rsp+34h] [rbp-304h] BYREF
  unsigned int v20[48]; // [rsp+40h] [rbp-2F8h] BYREF
  wchar_t Buffer[264]; // [rsp+100h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 466LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v4);
    return v4;
  }
  if ( *a1 < 8 )
  {
    *a1 = 8;
    v4 = -2147024774;
    v5 = 471LL;
    goto LABEL_3;
  }
  v18 = 48;
  ColorChoices = AccentColors::GetColorChoices(&v18, v20);
  v8 = ColorChoices;
  if ( ColorChoices >= 0 )
  {
    *a1 = 0;
    v9 = 0;
    while ( 1 )
    {
      LODWORD(v17) = v9 % 2;
      LODWORD(v16) = v9 / 2;
      v10 = StringCchPrintfW(
              Buffer,
              260LL,
              L"%s\\%u\\Theme%u",
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Accents",
              v16,
              v17);
      v11 = v10;
      if ( v10 < 0 )
        break;
      v19[0] = 0;
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"Color", v19) >= 0 )
      {
        v12 = 0;
        if ( v18 <= 0 )
        {
LABEL_15:
          v14 = 0;
          if ( *a1 <= 0 )
          {
LABEL_19:
            a2[(*a1)++] = v19[0];
          }
          else
          {
            v15 = a2;
            while ( *v15 != v19[0] )
            {
              ++v14;
              ++v15;
              if ( v14 >= *a1 )
                goto LABEL_19;
            }
          }
        }
        else
        {
          v13 = v20;
          while ( *v13 != v19[0] )
          {
            ++v12;
            ++v13;
            if ( v12 >= v18 )
              goto LABEL_15;
          }
        }
      }
      if ( ++v9 >= 8 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E6,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DE,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)ColorChoices);
    return v8;
  }
}
