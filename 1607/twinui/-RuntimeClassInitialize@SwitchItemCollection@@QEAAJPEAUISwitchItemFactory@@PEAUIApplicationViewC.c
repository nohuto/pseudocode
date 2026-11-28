/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1801493A4
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18019826C (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 * Callees:
 *     ?GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800358C0 (-GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180068950 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008D930 (-RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x180149298 (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B188 (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection::RuntimeClassInitialize(
        SwitchItemCollection *this,
        struct ISwitchItemFactory *a2,
        struct IApplicationViewCollection *a3,
        struct IApplicationViewVisibilityDebouncedNotificationService *a4)
{
  RTL_SRWLOCK **v4; // r15
  char *v8; // r14
  struct IApplicationViewChangeListener *v9; // rdx
  ApplicationViewManagerVisibilityDebouncer *v10; // rcx
  unsigned int *v11; // r8
  __int64 (__fastcall *v12)(ApplicationViewManagerVisibilityDebouncer *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  RTL_SRWLOCK *v15; // rbx
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  int Views; // eax
  int v18; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IObjectArray *v23; // [rsp+40h] [rbp+8h] BYREF
  __int64 v24; // [rsp+48h] [rbp+10h] BYREF

  v4 = (RTL_SRWLOCK **)((char *)this + 160);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 20, (__int64)a3);
  v8 = (char *)this + 168;
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (__int64 *)this + 21,
    (__int64)a4);
  if ( *((struct ISwitchItemFactory **)this + 22) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItemFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v24 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a2;
    Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease(&v24);
  }
  if ( this )
    v9 = (SwitchItemCollection *)((char *)this + 136);
  else
    v9 = 0LL;
  v10 = *(ApplicationViewManagerVisibilityDebouncer **)v8;
  v11 = (unsigned int *)((char *)this + 184);
  v12 = *(__int64 (__fastcall **)(ApplicationViewManagerVisibilityDebouncer *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v8 + 24LL);
  if ( v12 == ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges )
    v13 = ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges(v10, v9, v11);
  else
    v13 = v12(v10, v9, v11);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  v23 = 0LL;
  v15 = *v4;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v23);
  v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)v15->Ptr + 3);
  if ( v16 == CApplicationViewManager::GetViews )
  {
    Views = CApplicationViewManager::GetViews(v15, &v23);
  }
  else if ( (char *)v16 == (char *)ApplicationViewFilteredCollection::GetViews )
  {
    Views = ApplicationViewFilteredCollection::GetViews((ApplicationViewFilteredCollection *)v15, &v23);
  }
  else
  {
    Views = v16(v15, &v23);
  }
  v14 = Views;
  if ( Views < 0 )
  {
    v20 = (unsigned int)Views;
    v21 = 106LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)v20);
    goto LABEL_14;
  }
  v18 = SwitchItemCollection::_AddViews((RTL_SRWLOCK *)this, v23);
  v14 = v18;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 108LL;
    goto LABEL_24;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v23);
  return v14;
}
