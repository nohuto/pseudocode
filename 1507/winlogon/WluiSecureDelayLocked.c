/*
 * XREFs of WluiSecureDelayLocked @ 0x140059120
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003BCB0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 __fastcall WluiSecureDelayLocked(__int64 a1, void *a2)
{
  unsigned int Pointer; // ebx
  int v4; // edi
  HANDLE CurrentProcess; // rax
  CLIENT_CALL_RETURN v6; // rax
  __int64 v8; // [rsp+20h] [rbp-38h]
  HANDLE TargetHandle; // [rsp+68h] [rbp+10h] BYREF
  CLIENT_CALL_RETURN v10; // [rsp+70h] [rbp+18h]

  Pointer = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_140078CC8);
  v4 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( a2 )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, hTargetProcessHandle, &TargetHandle, 0, 0, 2u);
  }
  if ( v4 )
  {
    LODWORD(v8) = 0;
    v6.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x15u, 0LL, Binding, v8, TargetHandle).Pointer;
    Pointer = (unsigned int)v6.Pointer;
    v10.Pointer = v6.Pointer;
  }
  return Pointer;
}
