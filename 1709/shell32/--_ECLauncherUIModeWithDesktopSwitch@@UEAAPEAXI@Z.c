/*
 * XREFs of ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x1801BE0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18007C830 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLauncherUIModeWithDesktopSwitch *__fastcall CLauncherUIModeWithDesktopSwitch::`vector deleting destructor'(
        CLauncherUIModeWithDesktopSwitch *this,
        char a2)
{
  *((_DWORD *)this + 35) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 16);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
