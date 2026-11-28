/*
 * XREFs of ??1KeyboardExperienceClientAdapter@@UEAA@XZ @ 0x18041BFA8
 * Callers:
 *     ??_EKeyboardExperienceClientAdapter@@UEAAPEAXI@Z @ 0x18041BFE0 (--_EKeyboardExperienceClientAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall KeyboardExperienceClientAdapter::~KeyboardExperienceClientAdapter(
        KeyboardExperienceClientAdapter *this)
{
  *(_QWORD *)this = &KeyboardExperienceClientAdapter::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
