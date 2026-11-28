/*
 * XREFs of ??_GCDesktopVisibilityChangeHelper@@UEAAPEAXI@Z @ 0x180293AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18016EBD0 (-InternalRelease@-$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CDesktopVisibilityChangeHelper *__fastcall CDesktopVisibilityChangeHelper::`scalar deleting destructor'(
        CDesktopVisibilityChangeHelper *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
