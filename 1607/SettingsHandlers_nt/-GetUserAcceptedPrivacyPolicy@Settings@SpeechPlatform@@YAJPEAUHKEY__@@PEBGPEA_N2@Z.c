/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800F32DC
 * Callers:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800F3438 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z.c)
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x1800F351C (-GetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        HKEY a2,
        unsigned __int16 *a3,
        bool *a4)
{
  int Value; // eax
  unsigned int v10; // edx
  int v11; // eax
  int v12; // eax
  PWSTR v13; // rax
  int v14; // eax
  int v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !a3 )
    return 2147500035LL;
  *(_BYTE *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  Value = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            -2147483646LL,
            L"Software\\Policies\\Microsoft\\InputPersonalization",
            L"AllowInputPersonalization",
            &v15);
  v10 = Value;
  if ( Value >= 0 )
  {
    *(_BYTE *)a3 = v15 != 0;
    goto LABEL_11;
  }
  if ( Value == -2147024894 )
  {
    v11 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            -2147483646LL,
            L"Software\\Microsoft\\PolicyManager\\Current\\Device\\Privacy",
            L"AllowInputPersonalization",
            &v15);
    v10 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -2147024894 )
        return v10;
    }
    else if ( !v15 )
    {
      *(_BYTE *)a3 = 0;
LABEL_11:
      if ( a4 )
        *a4 = 1;
      return v10;
    }
    v12 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            this,
            a2,
            L"AcceptedPrivacyPolicy",
            &v15);
    v10 = v12;
    if ( v12 >= 0 )
    {
LABEL_17:
      *(_BYTE *)a3 = v15 != 0;
      if ( a4 )
        *a4 = 0;
      return v10;
    }
    if ( v12 == -2147024894 )
    {
      v13 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
      v14 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
              -2147483646LL,
              v13 + 1,
              L"AcceptedPrivacyPolicy",
              &v15);
      v10 = v14;
      if ( v14 < 0 )
      {
        if ( v14 == -2147024894 )
        {
          *(_BYTE *)a3 = 0;
          if ( a4 )
            *a4 = 0;
          return 0;
        }
        return v10;
      }
      goto LABEL_17;
    }
  }
  return v10;
}
