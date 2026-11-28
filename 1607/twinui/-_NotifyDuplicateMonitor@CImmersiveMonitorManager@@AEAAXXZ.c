/*
 * XREFs of ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x18041DFDC
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800761FC (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ_K0@Z @ 0x1801417E4 (-_EnsureCapacity@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpl.c)
 *     ??$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAX_K$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@Z @ 0x180184C10 (--$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISP.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180184D14 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_NotifyDuplicateMonitor(CImmersiveMonitorManager *this)
{
  __int64 v2; // rcx
  void *v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int128 v6; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]
  int v11; // [rsp+58h] [rbp-10h]

  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    v6 = 0LL;
    v7 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v8 = 0LL;
    v9 = 8;
    v10 = 0;
    v11 = 0;
    v4 = (_QWORD *)((char *)this + 304);
    v5 = v4[1];
    if ( v5 != v4[3]
      || (int)CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_EnsureCapacity(
                (__int64)v4,
                v5 + 1,
                v3) >= 0 )
    {
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_InternalSetAtIndex<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        v4,
        v4[1]++,
        (__int64)&v6);
    }
    PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)&v6);
  }
}
