/*
 * XREFs of ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z @ 0x180450918
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x18044FF38 (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscUiComTaskContext@@@@@.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1804501B4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 * Callees:
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x180450944 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_ReadyToAcceptCommands(_QWORD *a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a1[11] )
    return 0LL;
  if ( a2 )
    return CComTaskThread<CCscUiComTaskContext>::_StartThread(a1);
  return result;
}
