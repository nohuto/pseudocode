/*
 * XREFs of ?PBMInitialize@CPlaybackManager@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1801A5150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaybackManager::PBMInitialize(PINIT_ONCE a1, _QWORD *a2, PVOID *a3)
{
  unsigned int v3; // edi
  RPC_BINDING_HANDLE *v4; // r14
  RPC_STATUS v6; // ebx
  bool v7; // sf
  RPC_WSTR StringBinding; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v4 = (RPC_BINDING_HANDLE *)(a2 + 25);
  StringBinding = 0LL;
  a2[25] = 0LL;
  v6 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, (RPC_WSTR)L"PlaybackManagerRpc", 0LL, &StringBinding);
  if ( !v6 )
  {
    v6 = RpcBindingFromStringBindingW(StringBinding, v4);
    RpcStringFreeW(&StringBinding);
  }
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    *((_BYTE *)a2 + 196) = 1;
    return 1;
  }
  return v3;
}
