/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180075D6C
 * Callers:
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800751F0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x180075220 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x1800CCF70 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180184CAC (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     s_MakeAppropriateCallsToListener @ 0x1801A2134 (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(LPARAM a1, unsigned int a2, char a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rbx
  __int64 v8; // rsi
  _DWORD *v9; // rbx
  __int64 v10; // rcx
  CEdgeUiDeviceManager *v11; // rcx
  __int64 (__fastcall *v12)(CEdgeUiDeviceManager *__hidden); // rax
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-18h]

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
    *(_BYTE *)(a1 + 337) = 1;
  v6 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a1 + 304);
  v14 = v7;
  v16 = *(_QWORD *)(a1 + 320);
  v15 = *(_QWORD *)(a1 + 312);
  v8 = v15;
  v17 = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v8 )
  {
    v9 = (_DWORD *)(v7 + 48);
    while ( 1 )
    {
      v10 = *((_QWORD *)v9 - 6);
      if ( v10 )
      {
        s_MakeAppropriateCallsToListener(v10, *((_QWORD *)v9 - 2), *(v9 - 2), *(v9 - 1), *v9);
        goto LABEL_9;
      }
      if ( (*(_BYTE *)(v9 - 2) & 4) == 0 )
        break;
      v11 = (CEdgeUiDeviceManager *)*((_QWORD *)v9 - 5);
      v12 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden))(*(_QWORD *)v11 + 24LL);
      if ( v12 != CEdgeUiDeviceManager::RefreshDeviceRegistrations )
        goto LABEL_11;
      CEdgeUiDeviceManager::RefreshDeviceRegistrations(v11);
LABEL_9:
      v9 += 14;
      if ( !--v8 )
        goto LABEL_10;
    }
    if ( (*(_BYTE *)(v9 - 2) & 8) == 0 )
      goto LABEL_9;
    v12 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden))(**((_QWORD **)v9 - 4) + 64LL);
LABEL_11:
    ((void (*)(void))v12)();
    goto LABEL_9;
  }
LABEL_10:
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(&v14);
  return v6;
}
