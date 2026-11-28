/*
 * XREFs of ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x180479618
 * Callers:
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z @ 0x1804720A0 (-CancelRequest@CConflictDialogData@@UEAAJK@Z.c)
 *     ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x180472170 (-Cleanup@CConflictDialogData@@UEAAJXZ.c)
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x180473180 (-GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AG.c)
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1804743D0 (-RequestConflictData@CConflictDialogData@@UEAAJK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1805A1B0C (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

__int64 __fastcall CConflictDialogData::_ScheduleWorkItem(__int64 a1, int a2, int a3)
{
  char v6; // r14
  __int64 v7; // rdx
  int Error; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x5Bu,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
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
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x5Cu,
          (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
          a3);
    }
  }
LABEL_12:
  Error = 0;
  if ( v6 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != *(_QWORD *)(a1 + 112)
      || (Error = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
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
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x5Du,
        (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
        Error);
  }
  return (unsigned int)Error;
}
