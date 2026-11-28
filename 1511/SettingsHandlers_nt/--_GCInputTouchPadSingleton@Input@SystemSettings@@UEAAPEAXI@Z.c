/*
 * XREFs of ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018B4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9A4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

SystemSettings::Input::CInputTouchPadSingleton *__fastcall SystemSettings::Input::CInputTouchPadSingleton::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
