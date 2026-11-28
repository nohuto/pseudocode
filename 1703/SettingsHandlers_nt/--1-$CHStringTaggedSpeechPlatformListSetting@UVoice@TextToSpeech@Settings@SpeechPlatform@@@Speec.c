/*
 * XREFs of ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x1800CFACC
 * Callers:
 *     ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800CFE60 (--_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  unsigned __int64 i; // rdi
  HSTRING *v3; // rsi

  WindowsDeleteString(*((HSTRING *)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  if ( *((_QWORD *)this + 25) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 26); ++i )
    {
      v3 = *(HSTRING **)(*((_QWORD *)this + 25) + 8 * i);
      if ( v3 )
      {
        WindowsDeleteString(v3[1]);
        v3[1] = 0LL;
        WindowsDeleteString(*v3);
        *v3 = 0LL;
        operator delete(v3);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 25));
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
}
