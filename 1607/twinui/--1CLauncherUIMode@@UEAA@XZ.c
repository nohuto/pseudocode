/*
 * XREFs of ??1CLauncherUIMode@@UEAA@XZ @ 0x1802CB66C
 * Callers:
 *     ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x18058A720 (--_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CLauncherUIMode::~CLauncherUIMode(CLauncherUIMode *this)
{
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
