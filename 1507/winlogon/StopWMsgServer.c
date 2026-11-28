/*
 * XREFs of StopWMsgServer @ 0x14000FA0C
 * Callers:
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14000F9F4 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x1400146E4 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140015650 (StartWMsgKServer.c)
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
  if ( dword_140078E08 )
  {
    v1 = RpcEpUnregister(&unk_14005BC40, qword_140078DA8, &stru_140078DC0);
    if ( v1 )
      v0 = v1;
    else
      dword_140078E08 = 0;
  }
  if ( qword_140078DA8 )
  {
    v2 = RpcBindingVectorFree(&qword_140078DA8);
    if ( v2 )
      v0 = v2;
    else
      qword_140078DA8 = 0LL;
  }
  if ( dword_140078DA4 )
  {
    v3 = RpcServerUnregisterIf(&unk_14005BC40, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_140078DA4 = 0;
  }
  if ( dword_140078DA0 )
  {
    v4 = RpcServerUnregisterIf(L"`", 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_140078DA0 = 0;
  }
  result = v0;
  qword_140078DD0 = 0LL;
  qword_140078DD8 = 0LL;
  qword_140078DE0 = 0LL;
  qword_140078DE8 = 0LL;
  qword_140078DF0 = 0LL;
  qword_140078DF8 = 0LL;
  qword_140078E00 = 0LL;
  return result;
}
