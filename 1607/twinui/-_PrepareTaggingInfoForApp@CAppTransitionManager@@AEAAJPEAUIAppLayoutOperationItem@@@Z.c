/*
 * XREFs of ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x18001ECBC
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EE48 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DB90 (-PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITe.c)
 *     ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057EC0 (-GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::_PrepareTaggingInfoForApp(
        CAppTransitionManager *this,
        struct IAppLayoutOperationItem *a2)
{
  __int64 (__fastcall *v4)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  struct IApplicationView *v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  struct ITemporaryAppVisual *v9; // r8
  CAppTransitionTargetManager *v10; // rcx
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v11; // r9
  __int64 (__fastcall *v12)(CAppTransitionTargetManager *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *); // rax
  int v13; // eax
  struct ITemporaryAppVisual *v14; // rcx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  ApplicationViewHelpers *v19; // [rsp+58h] [rbp+28h] BYREF
  struct ITemporaryAppVisual *v20; // [rsp+60h] [rbp+30h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
  v4 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
  if ( v4 == CAppLayoutOperationItem::GetView )
    View = CAppLayoutOperationItem::GetView(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v19);
  else
    View = v4(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v19);
  v7 = View;
  if ( View < 0 )
  {
    v16 = 459LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)v7,
      v17);
    goto LABEL_13;
  }
  if ( !ApplicationViewHelpers::GetWindowForView(v19, v6) )
  {
    v7 = -2147467259;
    v16 = 462LL;
    goto LABEL_18;
  }
  v8 = *((_QWORD *)this + 23);
  v9 = 0LL;
  v20 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, ApplicationViewHelpers *, GUID *, struct ITemporaryAppVisual **))(*(_QWORD *)v8 + 64LL))(
      v8,
      v19,
      &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
      &v20);
    v9 = v20;
  }
  v10 = (CAppTransitionTargetManager *)*((_QWORD *)this + 20);
  v11 = (struct IImmersiveApplicationManagerSafeForSyncCallouts *)*((_QWORD *)this + 22);
  v12 = *(__int64 (__fastcall **)(CAppTransitionTargetManager *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)v10 + 24LL);
  if ( v12 == CAppTransitionTargetManager::PrepareTaggingInfoForApp )
    v13 = CAppTransitionTargetManager::PrepareTaggingInfoForApp(v10, a2, v9, v11);
  else
    v13 = v12(v10, a2, v9, v11);
  v7 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D6,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v13,
      v17);
  else
    v7 = 0;
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
  return v7;
}
