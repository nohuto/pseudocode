/*
 * XREFs of ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1803E6774
 * Callers:
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x1803E99E0 (-s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180093F1C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1803E68E0 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 */

__int64 __fastcall CConflictDialogData::_DialogDataWorkerProc(void **this)
{
  HWND v2; // rcx

  while ( *((_BYTE *)this + 45) )
  {
    v2 = (HWND)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
    }
    SHProcessMessagesUntilEventsEx(v2, this + 15, 1u, 0xFFFFFFFF, 0x1CFFu, 4u);
    CConflictDialogData::_DrainWorkQueue((CConflictDialogData *)this);
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)(this + 11));
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)this[9] + 88LL))(this[9], 0LL);
  return 0LL;
}
