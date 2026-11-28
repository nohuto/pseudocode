/*
 * XREFs of WluiSecureDelayLocked @ 0x14005A844
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CE40 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiSecureDelayLocked(int a1, void *a2)
{
  unsigned int Pointer; // ebx
  int v5; // edi
  HANDLE CurrentProcess; // rax
  CLIENT_CALL_RETURN v7; // rax
  __int64 v9; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+78h] [rbp+10h] BYREF
  CLIENT_CALL_RETURN v11; // [rsp+80h] [rbp+18h]

  Pointer = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_140079C88);
  v5 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( a2 )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, hTargetProcessHandle, &TargetHandle, 0, 0, 2u);
  }
  if ( v5 )
  {
    LODWORD(v9) = a1;
    v7.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x16u, 0LL, Binding, v9, TargetHandle).Pointer;
    Pointer = (unsigned int)v7.Pointer;
    v11.Pointer = v7.Pointer;
  }
  return Pointer;
}
