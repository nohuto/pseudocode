/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18028C2CC
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x180019E48 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::ThemeHelper::_ThemeHelper_::_1_::dtor$4 @ 0x180019F0E (_SystemSettings--Personalization--ThemeHelper--_ThemeHelper_--_1_--dtor$4.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801A0370 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2 @ 0x1801A0737 (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18028F8D8 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall ThemeAppModelWrapper::~ThemeAppModelWrapper(HSTRING *this)
{
  HSTRING v2; // rcx
  HKEY v3; // rcx
  HSTRING v4; // rcx

  ThemeAppModelWrapper::UnRegisterForNotifications((ThemeAppModelWrapper *)this);
  v2 = this[8];
  if ( v2 )
    operator delete[](v2);
  v3 = (HKEY)this[6];
  if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v3);
  v4 = this[5];
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
