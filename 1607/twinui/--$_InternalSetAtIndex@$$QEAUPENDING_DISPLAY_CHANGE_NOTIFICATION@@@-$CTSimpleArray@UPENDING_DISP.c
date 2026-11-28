/*
 * XREFs of ??$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAX_K$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@Z @ 0x180184C10
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x18041DFDC (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_InternalSetAtIndex<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  __int64 result; // rax

  v3 = *a1 + 56 * a2;
  if ( v3 )
  {
    *(_QWORD *)v3 = 0LL;
    if ( v3 != a3 )
    {
      *(_QWORD *)v3 = *(_QWORD *)a3;
      *(_QWORD *)a3 = 0LL;
    }
    v4 = (_QWORD *)(a3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    if ( v3 + 8 != a3 + 8 )
    {
      *(_QWORD *)(v3 + 8) = *v4;
      *v4 = 0LL;
    }
    v5 = (_QWORD *)(a3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v3 + 16 != a3 + 16 )
    {
      *(_QWORD *)(v3 + 16) = *v5;
      *v5 = 0LL;
    }
    *(_DWORD *)(v3 + 24) = *(_DWORD *)(a3 + 24);
    v6 = (_QWORD *)(a3 + 32);
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(a3 + 28);
    *(_QWORD *)(v3 + 32) = 0LL;
    if ( v3 + 32 != a3 + 32 )
    {
      *(_QWORD *)(v3 + 32) = *v6;
      *v6 = 0LL;
    }
    *(_DWORD *)(v3 + 40) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(v3 + 44) = *(_DWORD *)(a3 + 44);
    result = *(unsigned int *)(a3 + 48);
    *(_DWORD *)(v3 + 48) = result;
  }
  return result;
}
