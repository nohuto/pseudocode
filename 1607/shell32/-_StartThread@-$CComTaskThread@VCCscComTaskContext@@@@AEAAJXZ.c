/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1801869BC
 * Callers:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x180186A94 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 * Callees:
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x180186930 (-_CreateManualResetEvent@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180186968 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_StartThread(char *pData)
{
  int ManualResetEvent; // ebx
  HANDLE *v3; // rsi

  ManualResetEvent = 0;
  if ( !*((_QWORD *)pData + 9) )
  {
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)pData, (_QWORD *)pData + 9);
    if ( ManualResetEvent < 0 )
      goto LABEL_13;
  }
  if ( !*((_QWORD *)pData + 10) )
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)pData, (_QWORD *)pData + 10);
  if ( ManualResetEvent < 0 )
    goto LABEL_13;
  if ( !*((_QWORD *)pData + 8) )
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)pData, (_QWORD *)pData + 8);
  if ( ManualResetEvent < 0 )
    goto LABEL_13;
  _InterlockedIncrement((volatile signed __int32 *)pData);
  v3 = (HANDLE *)(pData + 88);
  if ( !SHCreateThreadWithHandle(
          (LPTHREAD_START_ROUTINE)CComTaskThread<CCscComTaskContext>::_ThreadProc,
          pData,
          0x10u,
          0LL,
          (HANDLE *)pData + 11) )
  {
    CComTaskThread<CCscComTaskContext>::Release(pData);
    goto LABEL_15;
  }
  if ( WaitForSingleObject(*((HANDLE *)pData + 8), 0xFFFFFFFF) )
  {
LABEL_15:
    ManualResetEvent = -2147467259;
    goto LABEL_13;
  }
  ManualResetEvent = *((_DWORD *)pData + 26);
  if ( ManualResetEvent < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
LABEL_13:
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(pData);
  }
  return (unsigned int)ManualResetEvent;
}
