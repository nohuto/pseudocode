/*
 * XREFs of ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1803EC5B4
 * Callers:
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z @ 0x1803E55D0 (-CancelRequest@CConflictDialogData@@UEAAJK@Z.c)
 *     ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x1803E5690 (-Cleanup@CConflictDialogData@@UEAAJXZ.c)
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1803E6580 (-GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AG.c)
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1803E75E0 (-RequestConflictData@CConflictDialogData@@UEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B96E8 (WPP_SF_Dd.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1803ED8FC (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CConflictDialogData::_ScheduleWorkItem(__int64 a1, int a2, int a3)
{
  char v6; // r14
  __int64 v7; // rdx
  signed int Error; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2);
  }
  v6 = 1;
  if ( a2 == 1 )
  {
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 96) )
    {
      while ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v7) != __PAIR64__(a3, 0) )
      {
        if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 96) )
          goto LABEL_12;
      }
      CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
        a1 + 88,
        v7);
      v6 = 0;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Cu,
          (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
          a3);
      }
    }
  }
LABEL_12:
  Error = 0;
  if ( v6 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != *(_QWORD *)(a1 + 112)
      || (Error = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    a1 + 88,
                    v9 + 1),
          Error >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v10 )
        *v10 = __PAIR64__(a3, a2);
    }
    if ( Error >= 0 )
    {
      if ( *(_QWORD *)(a1 + 96) == 1LL )
      {
        if ( SetEvent(*(HANDLE *)(a1 + 120)) )
          return 0;
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
        Error);
    }
  }
  return (unsigned int)Error;
}
