/*
 * XREFs of ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18023739C
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180152D60 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180154CF8 (-GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801556E0 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x1802381F8 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x180237300 (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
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
    v5 = 709LL;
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
    v5 = 714LL;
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2D9,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2D1,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)ColorChoices);
    return v8;
  }
}
