/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180188794
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801885EC (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188EE0 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802D22D8 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x1802D2484 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int v2; // ebp
  int ColorChoicesSortedForUI; // eax
  int v4; // esi
  int v5; // ebx
  int v6; // ecx
  unsigned int *v7; // rdx
  int ColorChoices; // eax
  unsigned int v9; // edi
  unsigned int *i; // rcx
  int v12; // [rsp+20h] [rbp-108h] BYREF
  unsigned int v13[10]; // [rsp+28h] [rbp-100h] BYREF
  unsigned int v14[48]; // [rsp+50h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v12 = 48;
  v2 = a2 & 0xFFFFFF;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v12, v14);
  v4 = v12;
  v5 = 0;
  if ( ColorChoicesSortedForUI < 0 || (v6 = 0, v12 <= 0) )
  {
LABEL_6:
    v12 = 8;
    ColorChoices = OEMAccentColors::GetColorChoices(&v12, v13);
    v9 = ColorChoices;
    if ( ColorChoices >= 0 )
    {
      if ( v12 <= 0 )
      {
        return 0xFFFFFFFFLL;
      }
      else
      {
        for ( i = v13; v2 != (*i & 0xFFFFFF); ++i )
        {
          if ( ++v5 >= v12 )
            return 0xFFFFFFFFLL;
        }
        return (unsigned int)(v5 + v4);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x241,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ColorChoices);
      return v9;
    }
  }
  else
  {
    v7 = v14;
    while ( v2 != (*v7 & 0xFFFFFF) )
    {
      ++v6;
      ++v7;
      if ( v6 >= v12 )
        goto LABEL_6;
    }
    return (unsigned int)v6;
  }
}
