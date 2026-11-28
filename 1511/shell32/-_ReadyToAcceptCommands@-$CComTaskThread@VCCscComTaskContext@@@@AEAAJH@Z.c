/*
 * XREFs of ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x180431D98
 * Callers:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021FC24 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180240CF8 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 * Callees:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x180431DC4 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(_QWORD *a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a1[11] )
    return 0LL;
  if ( a2 )
    return CComTaskThread<CCscComTaskContext>::_StartThread(a1);
  return result;
}
