/*
 * XREFs of ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x1800C0398
 * Callers:
 *     ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C07D0 (--_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  HSTRING *v3; // rsi

  WindowsDeleteString(*(HSTRING *)(a1 + 248));
  *(_QWORD *)(a1 + 248) = 0LL;
  if ( *(_QWORD *)(a1 + 216) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 224); ++i )
    {
      v3 = *(HSTRING **)(*(_QWORD *)(a1 + 216) + 8 * i);
      if ( v3 )
      {
        WindowsDeleteString(v3[1]);
        v3[1] = 0LL;
        WindowsDeleteString(*v3);
        *v3 = 0LL;
        operator delete(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 216));
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 200));
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(a1);
}
