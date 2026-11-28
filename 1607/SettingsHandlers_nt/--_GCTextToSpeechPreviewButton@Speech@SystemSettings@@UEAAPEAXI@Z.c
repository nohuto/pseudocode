/*
 * XREFs of ??_GCTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800F4DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005E544 (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CTextToSpeechPreviewButton *__fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::`scalar deleting destructor'(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
