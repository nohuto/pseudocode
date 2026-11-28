/*
 * XREFs of ??1CLauncherUIMode@@UEAA@XZ @ 0x1801A1974
 * Callers:
 *     ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x180489240 (--_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CLauncherUIMode::~CLauncherUIMode(CLauncherUIMode *this)
{
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
