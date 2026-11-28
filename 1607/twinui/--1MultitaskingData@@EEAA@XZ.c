/*
 * XREFs of ??1MultitaskingData@@EEAA@XZ @ 0x18013CFDC
 * Callers:
 *     ??_GMultitaskingData@@EEAAPEAXI@Z @ 0x18013CE20 (--_GMultitaskingData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18013B68C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x180148FC0 (-Destroy@SwitchItemCollection@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x18014B150 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B484 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B8FC (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingData::~MultitaskingData(MultitaskingData *this)
{
  SwitchItemCollection *v2; // rcx
  void (*v3)(void); // rax
  VirtualDesktopItemCollection *v4; // rcx
  void (*v5)(void); // rax

  *(_QWORD *)this = &MultitaskingData::`vftable';
  v2 = (SwitchItemCollection *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 72LL);
    if ( (char *)v3 == (char *)SwitchItemCollection::Destroy )
      SwitchItemCollection::Destroy(v2);
    else
      v3();
  }
  v4 = (VirtualDesktopItemCollection *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 72LL);
    if ( (char *)v5 == (char *)VirtualDesktopItemCollection::Destroy )
      VirtualDesktopItemCollection::Destroy(v4);
    else
      v5();
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease((char *)this + 56);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 48);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((char *)this + 40);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 24);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
