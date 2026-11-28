/*
 * XREFs of ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z @ 0x180133990
 * Callers:
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x18013415C (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_18013415C.c)
 *     ??$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x18013420C (--$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ScreenManager::Initialize(ScreenManager *this, const struct ScreenManangerInitParams *a2)
{
  __int64 v2; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rax
  int Mode; // eax
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // edi
  int v11; // eax
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  unsigned int v15; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v20; // [rsp+40h] [rbp+8h] BYREF
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a2 + 3);
  if ( *((_QWORD *)this + 34) != v2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v21 = *((_QWORD *)this + 34);
    *((_QWORD *)this + 34) = v2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  }
  v5 = (RTL_SRWLOCK *)*((_QWORD *)a2 + 1);
  v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))*((_QWORD *)v5->Ptr + 3);
  if ( v6 == TabletModeController::GetMode )
    Mode = TabletModeController::GetMode(v5, (enum _TABLETMODESTATE *)&v20);
  else
    Mode = v6(v5, (enum _TABLETMODESTATE *)&v20);
  v10 = Mode;
  if ( Mode < 0 )
  {
    v17 = (unsigned int)Mode;
    v18 = 126LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
      (const char *)v17);
    return v10;
  }
  *((_BYTE *)this + 312) = v20 == 1;
  v11 = SmartCookie::Register<ITabletModePositionerManager,long (ITabletModePositionerManager::*)(ITabletModePositionerManagerNotification *,unsigned long *),long (ITabletModePositionerManager::*)(unsigned long),ScreenManager *>(
          (int)this + 48,
          *((_QWORD *)a2 + 2),
          v8,
          v9,
          (__int64)this);
  v10 = v11;
  if ( v11 < 0 )
  {
    v17 = (unsigned int)v11;
    v18 = 132LL;
    goto LABEL_14;
  }
  v14 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),ScreenManager *>(
          (int)this + 160,
          *(_QWORD *)a2,
          v12,
          v13,
          (__int64)this);
  v15 = v14;
  if ( v14 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
