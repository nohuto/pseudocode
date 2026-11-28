/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1803E68E0
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1803E6774 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180093F1C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1803E88E0 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1803EA23C (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

void __fastcall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  CPublishedItemsService *v2; // rcx
  __int64 v3; // rbx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 45) )
  {
LABEL_19:
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
    v2 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  while ( *((_QWORD *)this + 12) )
  {
    v3 = **((_QWORD **)this + 11);
    CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
      (char *)this + 88,
      0LL);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x59u,
            (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
            SHIDWORD(v3));
          v2 = WPP_GLOBAL_Control;
        }
        if ( !*((_BYTE *)this + 44) )
          goto LABEL_17;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(*((_QWORD *)this + 9), HIDWORD(v3));
      }
      else if ( (_DWORD)v3 == 2 )
      {
        *((_BYTE *)this + 45) = 0;
      }
    }
    else
    {
      CConflictDialogData::_ProcessRequestItem(this, HIDWORD(v3));
    }
    v2 = WPP_GLOBAL_Control;
LABEL_17:
    if ( !*((_BYTE *)this + 45) )
      break;
  }
  if ( !*((_BYTE *)this + 45) )
    goto LABEL_19;
LABEL_20:
  if ( v2 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)v2 + 2), 0x55u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
}
