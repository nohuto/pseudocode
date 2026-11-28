/*
 * XREFs of IListView_GetWorkAreaCount @ 0x18002BC78
 * Callers:
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002BF9C (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002C038 (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18002C0AC (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_GetWorkAreaCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 752LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
