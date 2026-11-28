/*
 * XREFs of ?SubscribeToServices@ShellTargetingTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E4600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::SubscribeToServices(ShellTargetingTracker *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rsi
  struct IApplicationViewChangeListener *v7; // rdx
  CApplicationViewManager *v8; // rcx
  unsigned int *v9; // r8
  __int64 (__fastcall *v10)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v11; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 80LL;
LABEL_13:
    v14 = (unsigned int)v4;
    goto LABEL_15;
  }
  v6 = (char *)this + 120;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 120);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 81LL;
    goto LABEL_13;
  }
  if ( this == (ShellTargetingTracker *)32 )
    v7 = 0LL;
  else
    v7 = (ShellTargetingTracker *)((char *)this + 64);
  v8 = *(CApplicationViewManager **)v6;
  v9 = (unsigned int *)((char *)this + 128);
  v10 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v6 + 88LL);
  if ( v10 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v11 = CApplicationViewManager::RegisterForApplicationViewChanges(v8, v7, v9);
  else
    v11 = v10(v8, v7, v9);
  v5 = v11;
  if ( v11 >= 0 )
    return 0LL;
  v14 = (unsigned int)v11;
  v13 = 82LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
    (const char *)v14,
    v15);
  return v5;
}
