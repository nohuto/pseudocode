/*
 * XREFs of ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1803E6B5C
 * Callers:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1803EC738 (-_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1803E98DC (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 *     WPP_SF_DDD @ 0x1803ED29C (WPP_SF_DDD_ea_1803ED29C.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, a3, a2, a4, a3);
  }
  CollectedConflictTelemetry::UpdateIndividualResponse(*(_QWORD *)(a1 + 472), a2, v6, a4, a5);
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    v11,
    (__int64 *)(a1 + 8 * (*(int *)(a1 + 496) + 2LL * *(int *)(a1 + 496) + 65)));
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 56LL))(
         v11[0],
         __PAIR64__(a5, a2),
         v6,
         a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v11);
  return v9;
}
