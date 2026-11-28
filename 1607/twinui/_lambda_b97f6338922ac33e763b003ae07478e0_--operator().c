/*
 * XREFs of _lambda_b97f6338922ac33e763b003ae07478e0_::operator() @ 0x18000A278
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b97f6338922ac33e763b003ae07478e0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18000A0C0 (-Run@-$CTaskWrapper@V_lambda_b97f6338922ac33e763b003ae07478e0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180008A50 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180009D10 (-AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEAAXXZ @ 0x18000A3EC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEA.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z @ 0x18000A474 (--0Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z.c)
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18005C420 (-AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b97f6338922ac33e763b003ae07478e0_::operator()(__int64 *a1)
{
  CGITCallbackArray *v1; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  CSnapAssistControllerBase *v5; // rbx
  struct IAppLayoutOperation *v6; // r8
  struct IImmersiveMonitor *v7; // rdx
  int (*v8)(CSnapAssistControllerBase *__hidden, struct IImmersiveMonitor *, struct IAppLayoutOperation *); // rax
  CGITCallbackArray *v10; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-30h] BYREF
  BackTracker *v13[2]; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-10h] BYREF
  BackTracker *v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  BackTracker *v18; // [rsp+70h] [rbp+10h] BYREF

  v10 = (CGITCallbackArray *)*a1;
  v1 = v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v11 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v1 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v1, &v11);
  else
    Count = v3(v1, &v11);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count,
      (int)v10);
  ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::Iterator(&v12, &v10, 0LL);
  ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::Iterator(&v14, &v10, v11);
  while ( v12 != v14 || v13[1] != v16 )
  {
    v5 = v13[0];
    v18 = v13[0];
    if ( v13[0] )
      (*(void (__fastcall **)(BackTracker *))(*(_QWORD *)v13[0] + 8LL))(v13[0]);
    v6 = (struct IAppLayoutOperation *)a1[1];
    v7 = (struct IImmersiveMonitor *)a1[2];
    v8 = *(int (**)(CSnapAssistControllerBase *__hidden, struct IImmersiveMonitor *, struct IAppLayoutOperation *))(*(_QWORD *)v5 + 24LL);
    if ( v8 == CSnapAssistControllerBase::AppLayoutChanged )
    {
      CSnapAssistControllerBase::AppLayoutChanged(v5, v7, v6);
    }
    else if ( (char *)v8 == (char *)ScreenManager::AppLayoutChanged )
    {
      ScreenManager::AppLayoutChanged(v5, v7, v6);
    }
    else if ( (char *)v8 == (char *)BackTracker::AppLayoutChanged )
    {
      BackTracker::AppLayoutChanged(v5, v7, v6);
    }
    else
    {
      ((void (__fastcall *)(CSnapAssistControllerBase *, struct IImmersiveMonitor *, struct IAppLayoutOperation *))v8)(
        v5,
        v7,
        v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    ++v12;
    ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::GetCurrentObject(&v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
}
