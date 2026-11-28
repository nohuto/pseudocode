/*
 * XREFs of ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180154CF8
 * Callers:
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180154F00 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18023739C (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802375DC (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetColorHistory(
        SystemSettings::Personalization::ColorSetting_RecentColors *this)
{
  int ColorHistory; // edi
  __int64 v3; // rdx
  unsigned int *v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  unsigned int *v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12[8]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 5;
  ColorHistory = AccentColors::GetColorHistory(&v11, v12);
  if ( ColorHistory < 0 )
  {
    v3 = 110LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)ColorHistory);
    return (unsigned int)ColorHistory;
  }
  *((_DWORD *)this + 75) = 0;
  if ( v11 > 0 )
  {
    v5 = v12;
    v6 = (unsigned int)v11;
    do
    {
      v7 = *v5++;
      *((_DWORD *)this + (*((_DWORD *)this + 75))++ + 62) = v7;
      --v6;
    }
    while ( v6 );
  }
  v11 = 8;
  ColorHistory = OEMAccentColors::GetColorChoices(&v11, v12);
  if ( ColorHistory < 0 )
  {
    v3 = 121LL;
    goto LABEL_3;
  }
  if ( v11 > 0 )
  {
    v8 = v12;
    v9 = (unsigned int)v11;
    do
    {
      v10 = *v8++;
      *((_DWORD *)this + (*((_DWORD *)this + 75))++ + 62) = v10;
      --v9;
    }
    while ( v9 );
  }
  return 0LL;
}
