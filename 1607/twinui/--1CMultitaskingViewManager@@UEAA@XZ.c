/*
 * XREFs of ??1CMultitaskingViewManager@@UEAA@XZ @ 0x180424F48
 * Callers:
 *     ??_GCMultitaskingViewManager@@UEAAPEAXI@Z @ 0x1804250A0 (--_GCMultitaskingViewManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x1801392CC (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18013B68C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B484 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ @ 0x18014D6E8 (--1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ.c)
 *     ??1ForegroundStaging@@QEAA@XZ @ 0x18042362C (--1ForegroundStaging@@QEAA@XZ.c)
 */

void __fastcall CMultitaskingViewManager::~CMultitaskingViewManager(CMultitaskingViewManager *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 30);
  ForegroundStaging::~ForegroundStaging((CMultitaskingViewManager *)((char *)this + 232));
  if ( *((_QWORD *)this + 25) )
  {
    v2 = 0LL;
    if ( *((_QWORD *)this + 26) )
    {
      v3 = 0LL;
      do
      {
        CMultitaskingViewManager::MULTITASKING_HOST_DATA::~MULTITASKING_HOST_DATA((CMultitaskingViewManager::MULTITASKING_HOST_DATA *)(v3 + *((_QWORD *)this + 25)));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *((_QWORD *)this + 26) );
    }
    CoTaskMemFree(*((LPVOID *)this + 25));
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 7) = -1073741823;
}
