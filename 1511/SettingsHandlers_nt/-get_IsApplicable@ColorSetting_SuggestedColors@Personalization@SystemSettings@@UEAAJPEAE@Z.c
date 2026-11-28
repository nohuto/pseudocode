/*
 * XREFs of ?get_IsApplicable@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015CC80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x1801791A0 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        bool *a2)
{
  unsigned __int8 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
    (HKEY)this,
    L"Control Panel\\Desktop",
    L"AutoColorization",
    &v4);
  *a2 = v4 == 0;
  return 0LL;
}
