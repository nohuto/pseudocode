/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A1ABC
 * Callers:
 *     sub_1805A03BC @ 0x1805A03BC (sub_1805A03BC.c)
 *     sub_1805A04D4 @ 0x1805A04D4 (sub_1805A04D4.c)
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18 (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x18059F738 (--$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1805A1B0C (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

__int64 __fastcall CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  int v2; // ebx
  LPVOID *v3; // rdi
  LPVOID *v5; // [rsp+30h] [rbp+8h]

  v2 = -2147316575;
  if ( a2 >= a1[1] )
  {
    v3 = v5;
  }
  else
  {
    v2 = 0;
    v3 = *(LPVOID **)(*a1 + 8 * a2);
  }
  if ( v2 >= 0 )
  {
    v2 = CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
           a1,
           a2);
    if ( v2 >= 0 )
      CTContainer_PolicyNewMem::Destroy<CAppEntryBase>(v3);
  }
  return (unsigned int)v2;
}
