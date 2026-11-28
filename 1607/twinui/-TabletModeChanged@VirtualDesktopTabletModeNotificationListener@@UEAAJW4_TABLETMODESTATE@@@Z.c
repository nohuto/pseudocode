/*
 * XREFs of ?TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180009450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x18005A430 (-GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074970 (-QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x18017D780 (-TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopTabletModeNotificationListener::TabletModeChanged(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  CImmersiveMonitorManager *v7; // rbx
  __int64 (__usercall *v8)@<rax>(CImmersiveMonitorManager *__hidden@<rcx>, const struct tagPOINT *@<rdx>, const struct _GUID *@<r8>, const struct _GUID *@<r9>, void **); // rax
  int v9; // eax
  TabletModePositioner *v10; // rbx
  int (*v11)(TabletModePositioner *__hidden, struct IAppLayout **); // rax
  int AppLayout; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, struct IAppLayout *); // rax
  int v15; // eax
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-20h]
  void **v19; // [rsp+20h] [rbp-20h]
  struct tagPOINT v20; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IAppLayout *v23; // [rsp+60h] [rbp+20h] BYREF
  TabletModePositioner *v24; // [rsp+70h] [rbp+30h] BYREF
  CImmersiveMonitorManager *v25; // [rsp+78h] [rbp+38h] BYREF

  v21 = -2LL;
  v25 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CImmersiveMonitorManager **))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &v25);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)(unsigned int)v5,
      v18);
    goto LABEL_13;
  }
  v20 = 0LL;
  v24 = 0LL;
  v7 = v25;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  v8 = *(__int64 (__usercall **)@<rax>(CImmersiveMonitorManager *__hidden@<rcx>, const struct tagPOINT *@<rdx>, const struct _GUID *@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)v7 + 96LL);
  if ( v8 == CImmersiveMonitorManager::QueryServiceFromPoint )
  {
    v9 = CImmersiveMonitorManager::QueryServiceFromPoint(
           v7,
           &v20,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           (void **)&v24);
  }
  else
  {
    v19 = (void **)&v24;
    v9 = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, struct tagPOINT *, GUID *, GUID *))v8)(
           v7,
           &v20,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e);
  }
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)(unsigned int)v9,
      (int)v19);
    goto LABEL_12;
  }
  v23 = 0LL;
  v10 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v11 = *(int (**)(TabletModePositioner *__hidden, struct IAppLayout **))(*(_QWORD *)v10 + 56LL);
  if ( v11 == TabletModePositioner::GetAppLayout )
    AppLayout = TabletModePositioner::GetAppLayout(v10, &v23);
  else
    AppLayout = ((__int64 (__fastcall *)(TabletModePositioner *, struct IAppLayout **))v11)(v10, &v23);
  v6 = AppLayout;
  if ( AppLayout < 0 )
  {
    v17 = 171LL;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 16);
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IAppLayout *))(*(_QWORD *)v13 + 32LL);
    if ( (char *)v14 == (char *)VirtualDesktopTabletModePolicy::TabletModeChanged )
      v15 = VirtualDesktopTabletModePolicy::TabletModeChanged(v13, a2, v23);
    else
      v15 = v14(v13, a2, v23);
    v6 = v15;
    if ( v15 >= 0 )
      goto LABEL_11;
    v17 = 173LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
    (const char *)v6,
    (int)v19);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  return v6;
}
