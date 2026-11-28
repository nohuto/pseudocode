/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DB90 (-PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITe.c)
 * Callees:
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x18001DFEC (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x18001E134 (-_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA-AW4AppTransitionTargetSpecialFlags@@PE.c)
 *     ?v_ShouldUseTempAppVisual@CAppArrangementSingleTransitionTarget@@EEBA_NXZ @ 0x18001F2A0 (-v_ShouldUseTempAppVisual@CAppArrangementSingleTransitionTarget@@EEBA_NXZ.c)
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x18001F2B4 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F460 (-v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAU.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x18001F640 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x18001FA60 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057EC0 (-GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppArrangementSingleTransitionTarget::PrepareTaggingInfoForApp(
        CAppArrangementSingleTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  __int64 (__fastcall *v8)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  struct IApplicationView *v10; // rdx
  unsigned int v11; // ebx
  HWND WindowForView; // rbx
  __int64 v13; // rax
  bool (__fastcall *v14)(CAppArrangementSingleTransitionTarget *); // rax
  bool ShouldUseTempAppVisual; // al
  void (__fastcall *v16)(CAppArrangementSingleTransitionTarget *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *); // rax
  struct ITemporaryAppVisual *v17; // r8
  int v18; // eax
  __int128 v20; // xmm0
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v29; // [rsp+50h] [rbp+8h] BYREF
  ApplicationViewHelpers *v30; // [rsp+58h] [rbp+10h] BYREF

  memset_0((char *)this + 32, 0, 0x60uLL);
  v30 = 0LL;
  *((_DWORD *)this + 8) = 4095;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
  v8 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
  if ( v8 == CAppLayoutOperationItem::GetView )
    View = CAppLayoutOperationItem::GetView(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v30);
  else
    View = v8(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v30);
  v11 = View;
  if ( View < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D8,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)(unsigned int)View,
      v27);
  }
  else
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(v30, v10);
    if ( WindowForView )
    {
      if ( a3 )
        *((_DWORD *)this + 66) = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a3 + 32LL))(a3);
      v13 = *(_QWORD *)this;
      *((_QWORD *)this + 6) = WindowForView;
      v14 = *(bool (__fastcall **)(CAppArrangementSingleTransitionTarget *))(v13 + 72);
      if ( v14 == CAppArrangementSingleTransitionTarget::v_ShouldUseTempAppVisual )
        ShouldUseTempAppVisual = CAppArrangementSingleTransitionTarget::v_ShouldUseTempAppVisual(this);
      else
        ShouldUseTempAppVisual = v14(this);
      if ( ShouldUseTempAppVisual )
      {
        if ( a3 )
        {
          if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this) )
          {
            v25 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a3 + 56LL))(a3);
            if ( v25 )
            {
              v26 = *((_QWORD *)this + 6);
              if ( v26 != v25 )
              {
                *((_QWORD *)this + 34) = v26;
                *((_QWORD *)this + 6) = v25;
              }
            }
          }
        }
      }
      v16 = *(void (__fastcall **)(CAppArrangementSingleTransitionTarget *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)this + 64LL);
      if ( v16 == CAppArrangementSingleTransitionTarget::v_PrepareAppRects )
        CAppArrangementSingleTransitionTarget::v_PrepareAppRects(this, a2, a3, a4);
      else
        v16(this, a2, a3, a4);
      v18 = *((_DWORD *)this + 40);
      if ( v18 == 67 )
      {
        CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(this, a2, a3);
      }
      else if ( v18 == 68 )
      {
        CAppArrangementSingleTransitionTarget::_PrepareTaggingForDelayedStoryboard((HWND *)this, a2, v17);
      }
      v29 = 0;
      if ( (int)CAppTransitionTargetBase::_AdjustWindowForGhost(this, a2, v17, &v29) >= 0
        && v29
        && *((_DWORD *)this + 40) == 68 )
      {
        v20 = *(_OWORD *)((char *)this + 180);
        *((_OWORD *)this + 4) = v20;
        v21 = *((_DWORD *)this + 17);
        v22 = *((_DWORD *)this + 16);
        *((_OWORD *)this + 5) = v20;
        v23 = -v22;
        v24 = -v21;
        *((_DWORD *)this + 16) += v23;
        *((_DWORD *)this + 18) += v23;
        *((_DWORD *)this + 19) += v24;
        *((_DWORD *)this + 17) += v24;
      }
      if ( (CAppTransitionTargetBase::_GetSpecialTransitionInfo((__int64)this, v30) & 2) != 0 )
        *((_DWORD *)this + 9) |= 0x4000u;
    }
    v11 = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
  return v11;
}
