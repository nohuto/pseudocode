/*
 * XREFs of ?SubscribeToServices@CAppTransitionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::SubscribeToServices(CAppTransitionManager *this, struct IServiceProvider *a2)
{
  char *v2; // rbx
  int v5; // eax
  char *v6; // rbx
  int v7; // eax
  struct IApplicationViewChangeListener *v8; // rdx
  CApplicationViewManager *v9; // rcx
  unsigned int *v10; // r8
  __int64 (__fastcall *v11)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 128;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         v2);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v5,
      v14);
  v6 = (char *)this + 184;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 184);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 184);
  if ( v7 < 0 )
  {
    v13 = 42LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v7,
      v14);
    return 0LL;
  }
  if ( this == (CAppTransitionManager *)16 )
    v8 = 0LL;
  else
    v8 = (CAppTransitionManager *)((char *)this + 64);
  v9 = *(CApplicationViewManager **)v6;
  v10 = (unsigned int *)((char *)this + 256);
  v11 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v6 + 88LL);
  if ( v11 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v7 = CApplicationViewManager::RegisterForApplicationViewChanges(v9, v8, v10);
  else
    v7 = v11(v9, v8, v10);
  if ( v7 < 0 )
  {
    v13 = 44LL;
    goto LABEL_14;
  }
  return 0LL;
}
