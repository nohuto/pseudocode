/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180068F70
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180102380 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1800688C4 (--4-$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultit.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180068950 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x1800CFAB0 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const struct SnapAssistControllerInitParams *a2)
{
  __int64 v4; // rsi
  struct ITabletModePositionerManagerNotification *v5; // rdx
  TabletModePositionerManager *v6; // rcx
  unsigned int *v7; // r8
  __int64 (__fastcall *v8)(TabletModePositionerManager *__hidden, struct ITabletModePositionerManagerNotification *, unsigned int *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=((__int64 *)this + 3, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((char *)this + 32, *((_QWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((char *)this + 40, *((_QWORD *)a2 + 2));
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (__int64 *)this + 6,
    *((_QWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=(
    (__int64 *)this + 7,
    *((_QWORD *)a2 + 4));
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((char *)this + 64, *((_QWORD *)a2 + 5));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((char *)this + 72, *((_QWORD *)a2 + 6));
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((char *)this + 80, *((_QWORD *)a2 + 7));
  v4 = *((_QWORD *)a2 + 8);
  if ( *((_QWORD *)this + 11) != v4 )
  {
    v14 = *((_QWORD *)a2 + 8);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v14 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((char *)this + 96, *((_QWORD *)a2 + 9));
  if ( this == (CSnapAssistControllerBase *)8 )
    v5 = 0LL;
  else
    v5 = (CSnapAssistControllerBase *)((char *)this + 16);
  v6 = (TabletModePositionerManager *)*((_QWORD *)this + 11);
  v7 = (unsigned int *)((char *)this + 104);
  v8 = *(__int64 (__fastcall **)(TabletModePositionerManager *__hidden, struct ITabletModePositionerManagerNotification *, unsigned int *))(*(_QWORD *)v6 + 24LL);
  if ( v8 == TabletModePositionerManager::RegisterForAppLayoutChanges )
    v9 = TabletModePositionerManager::RegisterForAppLayoutChanges(v6, v5, v7);
  else
    v9 = v8(v6, v5, v7);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v9,
    v12);
  return v10;
}
