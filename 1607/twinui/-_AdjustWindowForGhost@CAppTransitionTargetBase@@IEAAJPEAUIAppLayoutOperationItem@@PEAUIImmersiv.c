/*
 * XREFs of ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x18001DFEC
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 *     ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8F90 (-PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperatio.c)
 * Callees:
 *     ?v_ShouldUseGhostWindow@CAppArrangementSingleTransitionTarget@@EEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x18001F9A0 (-v_ShouldUseGhostWindow@CAppArrangementSingleTransitionTarget@@EEAA_NPEAUIAppLayoutOperationItem.c)
 *     ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057EC0 (-GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetBase::_AdjustWindowForGhost(
        CAppTransitionTargetBase *this,
        struct IAppLayoutOperationItem *a2,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a3,
        bool *a4)
{
  __int64 (__fastcall *v7)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  unsigned int v9; // edi
  bool (*v11)(CAppArrangementSingleTransitionTarget *__hidden, struct IAppLayoutOperationItem *); // rax
  char ShouldUseGhostWindow; // al
  struct IApplicationView *v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ApplicationViewHelpers *v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = a3;
  if ( a4 )
    *a4 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  v7 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
  if ( v7 == CAppLayoutOperationItem::GetView )
    View = CAppLayoutOperationItem::GetView(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v16);
  else
    View = v7(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v16);
  v9 = View;
  if ( View < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)(unsigned int)View,
      v14);
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 4095 )
    {
      v11 = *(bool (**)(CAppArrangementSingleTransitionTarget *__hidden, struct IAppLayoutOperationItem *))(*(_QWORD *)this + 80LL);
      if ( v11 == CAppArrangementSingleTransitionTarget::v_ShouldUseGhostWindow )
        ShouldUseGhostWindow = CAppArrangementSingleTransitionTarget::v_ShouldUseGhostWindow(this, a2);
      else
        ShouldUseGhostWindow = ((__int64 (__fastcall *)(CAppTransitionTargetBase *, struct IAppLayoutOperationItem *))v11)(
                                 this,
                                 a2);
      if ( ShouldUseGhostWindow )
      {
        *((_QWORD *)this + 6) = ApplicationViewHelpers::GetWindowForView(v16, v13);
        *((_DWORD *)this + 9) = *((_DWORD *)this + 9) & 0xDBBFFFFF | 0x4400000;
        if ( a4 )
          *a4 = 1;
      }
    }
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  return v9;
}
