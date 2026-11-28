/*
 * XREFs of StopWMsgServer @ 0x14002337C
 * Callers:
 *     StartWMsgKServer @ 0x140022208 (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x140023470 (StartWMsgServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140025E40 (-WMsgClntTerminate@@YAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 StopWMsgServer()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  __int64 result; // rax

  v0 = 0;
  if ( dword_1400974C0 )
  {
    v1 = RpcEpUnregister(&unk_140073180, qword_1400974D8, &stru_140097478);
    if ( v1 )
      v0 = v1;
    else
      dword_1400974C0 = 0;
  }
  if ( qword_1400974D8 )
  {
    v2 = RpcBindingVectorFree(&qword_1400974D8);
    if ( v2 )
      v0 = v2;
    else
      qword_1400974D8 = 0LL;
  }
  if ( dword_140097470 )
  {
    v3 = RpcServerUnregisterIf(&unk_140073180, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_140097470 = 0;
  }
  if ( dword_1400974E0 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400730C0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400974E0 = 0;
  }
  result = v0;
  qword_140097488 = 0LL;
  qword_140097490 = 0LL;
  qword_140097498 = 0LL;
  qword_1400974A0 = 0LL;
  qword_1400974A8 = 0LL;
  qword_1400974B0 = 0LL;
  qword_1400974B8 = 0LL;
  return result;
}
