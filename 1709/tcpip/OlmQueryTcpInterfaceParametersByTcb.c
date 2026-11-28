/*
 * XREFs of OlmQueryTcpInterfaceParametersByTcb @ 0x1C009ED88
 * Callers:
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C009EC4C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C0127494 (TcpTcbSelectDelAckParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByTcb(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  v3 = 0LL;
  v4 = *(_QWORD *)(v2 + 24);
  if ( v4 )
  {
    v3 = v4 + 144;
    *a2 = v4 + 152;
  }
  else
  {
    *a2 = 0LL;
  }
  return v3;
}
