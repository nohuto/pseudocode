/*
 * XREFs of TcpInvokeCcb @ 0x1C00A9C7C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0125440 (TcpLastAckToClosedStateTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C012E15C (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C012F068 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C012F6B8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012F7CC (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C012F930 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpInvokeCcb(__int16 a1, int a2, int a3, __int64 a4, __int64 a5, __int16 a6, __int16 a7, int a8)
{
  __int64 *v8; // rcx
  _WORD Argument2[2]; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+24h] [rbp-2Ch]
  int v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int16 v14; // [rsp+40h] [rbp-10h]
  __int16 v15; // [rsp+42h] [rbp-Eh]
  int v16; // [rsp+44h] [rbp-Ch]
  int v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+4Ch] [rbp-4h]

  Argument2[0] = a1;
  v8 = *(__int64 **)(a4 + 16);
  v10 = a2;
  v11 = a3;
  v12 = *v8;
  v13 = a5;
  v14 = a6;
  v15 = a7;
  v16 = *((_DWORD *)v8 + 2);
  v17 = a8;
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
}
