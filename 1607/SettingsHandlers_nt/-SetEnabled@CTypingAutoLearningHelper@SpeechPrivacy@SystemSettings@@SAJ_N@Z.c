/*
 * XREFs of ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800F3BAC
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800F3C60 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?_WriteHandwritingRegistry@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CAJQEAUHKEY__@@PEBG_N@Z @ 0x1800F3E88 (-_WriteHandwritingRegistry@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CAJQEAUHKEY__.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(char a1)
{
  LSTATUS v2; // eax
  int v3; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\InputPersonalization",
         0,
         0LL,
         0,
         0x20106u,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 > 0 )
      return (unsigned __int16)v2 | 0x80070000;
  }
  else
  {
    v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_WriteHandwritingRegistry(
           hKey,
           L"RestrictImplicitTextCollection",
           a1 == 0);
    if ( v3 >= 0 )
      v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_WriteHandwritingRegistry(
             hKey,
             L"RestrictImplicitInkCollection",
             a1 == 0);
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
