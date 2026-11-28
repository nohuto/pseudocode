/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800F3438
 * Callers:
 *     ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800F37D0 (-OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18011F970 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800F32DC (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        bool *a2,
        bool *a3)
{
  HRESULT v5; // eax
  int UserAcceptedPrivacyPolicy; // ebx
  LPVOID v7; // rbx
  PWSTR v8; // rax
  SpeechPlatform::Settings *v10; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(
         &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
         0LL,
         1u,
         &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
         &ppv);
  pv = 0LL;
  UserAcceptedPrivacyPolicy = v5;
  v10 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = ppv;
    v8 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    UserAcceptedPrivacyPolicy = (*(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const wchar_t *, SpeechPlatform::Settings **, LPVOID *))(*(_QWORD *)v7 + 24LL))(
                                  v7,
                                  -2147483647LL,
                                  v8 + 1,
                                  L"AcceptedPrivacyPolicy",
                                  &v10,
                                  &pv);
    if ( UserAcceptedPrivacyPolicy >= 0 )
      UserAcceptedPrivacyPolicy = SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
                                    v10,
                                    (HKEY)pv,
                                    (unsigned __int16 *)this,
                                    a2);
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UserAcceptedPrivacyPolicy;
}
