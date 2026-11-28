/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x180450944
 * Callers:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z @ 0x180450918 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z.c)
 * Callees:
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180186968 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18045014C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x18045024C (-_CreateManualResetEvent@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJPEAPEAX@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_StartThread(char *lpMem)
{
  int ManualResetEvent; // ebx
  HANDLE *v3; // rsi

  ManualResetEvent = 0;
  if ( !*((_QWORD *)lpMem + 9) )
  {
    ManualResetEvent = CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(
                         (__int64)lpMem,
                         (_QWORD *)lpMem + 9);
    if ( ManualResetEvent < 0 )
      goto LABEL_16;
  }
  if ( !*((_QWORD *)lpMem + 10) )
    ManualResetEvent = CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(
                         (__int64)lpMem,
                         (_QWORD *)lpMem + 10);
  if ( ManualResetEvent < 0 )
    goto LABEL_16;
  if ( !*((_QWORD *)lpMem + 8) )
    ManualResetEvent = CComTaskThread<CCscUiComTaskContext>::_CreateManualResetEvent(
                         (__int64)lpMem,
                         (_QWORD *)lpMem + 8);
  if ( ManualResetEvent < 0 )
    goto LABEL_16;
  _InterlockedIncrement((volatile signed __int32 *)lpMem);
  v3 = (HANDLE *)(lpMem + 88);
  if ( !SHCreateThreadWithHandle(
          CComTaskThread<CCscUiComTaskContext>::_ThreadProc,
          lpMem,
          0x10u,
          0LL,
          (HANDLE *)lpMem + 11) )
  {
    CComTaskThread<CCscUiComTaskContext>::Release(lpMem);
LABEL_12:
    ManualResetEvent = -2147467259;
LABEL_16:
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(lpMem);
    return (unsigned int)ManualResetEvent;
  }
  if ( WaitForSingleObject(*((HANDLE *)lpMem + 8), 0xFFFFFFFF) )
    goto LABEL_12;
  ManualResetEvent = *((_DWORD *)lpMem + 26);
  if ( ManualResetEvent < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)ManualResetEvent;
}
