/*
 * XREFs of StopWMsgServer @ 0x140023164
 * Callers:
 *     StartWMsgServer @ 0x140023260 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140023528 (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140025248 (-WMsgClntTerminate@@YAKXZ.c)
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
  if ( dword_1400900F0 )
  {
    v1 = RpcEpUnregister(&unk_14006D0F0, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400900F0 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400900A0 )
  {
    v3 = RpcServerUnregisterIf(&unk_14006D0F0, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400900A0 = 0;
  }
  if ( dword_140090110 )
  {
    v4 = RpcServerUnregisterIf(&unk_14006D150, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_140090110 = 0;
  }
  result = v0;
  qword_1400900B8 = 0LL;
  qword_1400900C0 = 0LL;
  qword_1400900C8 = 0LL;
  qword_1400900D0 = 0LL;
  qword_1400900D8 = 0LL;
  qword_1400900E0 = 0LL;
  qword_1400900E8 = 0LL;
  return result;
}
