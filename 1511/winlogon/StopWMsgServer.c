/*
 * XREFs of StopWMsgServer @ 0x14001F9D8
 * Callers:
 *     StartWMsgKServer @ 0x14001DFC0 (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x14001FAD4 (StartWMsgServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14001FE44 (-WMsgClntTerminate@@YAKXZ.c)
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
  if ( dword_140079DF8 )
  {
    v1 = RpcEpUnregister(L"`", qword_140079D98, &stru_140079DB0);
    if ( v1 )
      v0 = v1;
    else
      dword_140079DF8 = 0;
  }
  if ( qword_140079D98 )
  {
    v2 = RpcBindingVectorFree(&qword_140079D98);
    if ( v2 )
      v0 = v2;
    else
      qword_140079D98 = 0LL;
  }
  if ( dword_140079D94 )
  {
    v3 = RpcServerUnregisterIf(L"`", 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_140079D94 = 0;
  }
  if ( dword_140079D90 )
  {
    v4 = RpcServerUnregisterIf(&unk_14005DAC0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_140079D90 = 0;
  }
  result = v0;
  qword_140079DC0 = 0LL;
  qword_140079DC8 = 0LL;
  qword_140079DD0 = 0LL;
  qword_140079DD8 = 0LL;
  qword_140079DE0 = 0LL;
  qword_140079DE8 = 0LL;
  qword_140079DF0 = 0LL;
  return result;
}
