/*
 * XREFs of ?GetTargetViewFromLayout@WindowArrangementView@@AEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1805305D8
 * Callers:
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18052FDB0 (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall WindowArrangementView::GetTargetViewFromLayout(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rbx
  int v5; // r8d
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v9 = 0LL;
  v5 = a3 - 2;
  if ( v5 )
  {
    if ( v5 != 1 )
      goto LABEL_6;
    v6 = *(_QWORD *)(a1 + 112);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    v7 = 1LL;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 112);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    v7 = 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 96LL))(
    v6,
    v7,
    5LL,
    &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
    &v9);
  v3 = v9;
LABEL_6:
  *a2 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a2);
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 40LL))(
      v3,
      &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
      a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return a2;
}
