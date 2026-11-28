/*
 * XREFs of ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z @ 0x18001FC10
 * Callers:
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053AC0 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x180020804 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_180020804.c)
 *     ??$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x1800208B0 (--$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x180074560 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ScreenManager::Initialize(ScreenManager *this, const ScreenManangerInitParams *params)
{
  ITabletModePositioner *tabletModePositioner; // rdi
  ITabletModePositioner *ptr; // rcx
  ITabletModeController *tabletModeController; // rcx
  HRESULT (__fastcall *GetMode)(ITabletModeController *, _TABLETMODESTATE *); // rax
  int Mode; // eax
  HRESULT (__fastcall *v9)(ITabletModePositionerManager *, ITabletModePositionerManagerNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v10)(ITabletModePositionerManager *, unsigned int); // r9
  HRESULT v11; // edi
  HRESULT (__fastcall *v12)(IApplicationViewCollection *, IApplicationViewChangeListener *, unsigned int *); // r8
  HRESULT (__fastcall *v13)(IApplicationViewCollection *, unsigned int); // r9
  HRESULT v14; // eax
  unsigned int v15; // ebx
  unsigned int v17; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _TABLETMODESTATE state; // [rsp+40h] [rbp+8h] BYREF

  tabletModePositioner = params->tabletModePositioner;
  if ( this->m_tabletModePositioner.ptr_ != tabletModePositioner )
  {
    if ( tabletModePositioner )
      tabletModePositioner->AddRef(tabletModePositioner);
    ptr = this->m_tabletModePositioner.ptr_;
    this->m_tabletModePositioner.ptr_ = tabletModePositioner;
    if ( ptr )
      ptr->Release(ptr);
  }
  tabletModeController = params->tabletModeController;
  GetMode = tabletModeController->GetMode;
  if ( (char *)GetMode == (char *)TabletModeController::GetMode )
    Mode = TabletModeController::GetMode((TabletModeController *)tabletModeController, &state);
  else
    Mode = GetMode(tabletModeController, &state);
  v11 = Mode;
  if ( Mode < 0 )
  {
    v17 = 126;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
      v11);
    return (unsigned int)v11;
  }
  this->m_tabletMode = state == TABLETMODESTATE_TABLETMODE;
  v11 = SmartCookie::Register<ITabletModePositionerManager,long (ITabletModePositionerManager::*)(ITabletModePositionerManagerNotification *,unsigned long *),long (ITabletModePositionerManager::*)(unsigned long),ScreenManager *>(
          &this->m_layoutChangeCookie,
          params->tabletModePositionerManager,
          v9,
          v10,
          this);
  if ( v11 < 0 )
  {
    v17 = 132;
    goto LABEL_15;
  }
  v14 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),ScreenManager *>(
          &this->m_viewCollectionChangeCookie,
          params->viewCollection,
          v12,
          v13,
          this);
  v15 = v14;
  if ( v14 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x89u,
    "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
    v14);
  return v15;
}
