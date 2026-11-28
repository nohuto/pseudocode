/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1803E8358
 * Callers:
 *     _lambda_42bbaa9e10778c0345acee950b86e7fe_::operator() @ 0x1803E4FBC (_lambda_42bbaa9e10778c0345acee950b86e7fe_--operator().c)
 * Callees:
 *     ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1803E82CC (-SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVVa.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x1803E9368 (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1803EA274 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     WPP_SF_DDDd @ 0x1803ED310 (WPP_SF_DDDd.c)
 *     WPP_SF_DDs @ 0x1803ED40C (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        struct DirectUI::Value *a5)
{
  int v5; // r11d
  unsigned int v7; // esi
  unsigned int v8; // ebx
  __int64 v9; // r8
  IndividualConflictsDialogHWNDElement *v10; // r10
  int v11; // r11d
  struct IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v13; // rax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a1 + 496);
  v7 = a3;
  if ( a2 == v5 && *(_BYTE *)(a1 + 500) )
  {
    v8 = CMappingData::UnMap((CMappingData *)(56LL * a2 + a1 + 568), a3, &v15);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, v9, v7, a4, v11, v8);
      }
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(v10, v15);
      v8 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v13 = "yes";
        if ( !ConflictTileElement )
          v13 = "no";
        WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, (_DWORD)WPP_GLOBAL_Control, v15, a4, (__int64)v13);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetConflictItemThumbnail(
                               (__int64)ConflictTileElement,
                               a4,
                               a5);
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, a3, (unsigned int)a3, a4, v5, a2);
    }
  }
  return v8;
}
