/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x140022BE4
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     StringCchPrintfW @ 0x140022190 (StringCchPrintfW.c)
 *     WlSecureDesktoppRpcServerUninit @ 0x1400232D8 (WlSecureDesktoppRpcServerUninit.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  wchar_t pszDest[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0
    || (v0 = RpcServerRegisterIfEx(&unk_140073120, 0LL, 0LL, 0x28u, 0x4D2u, WlSecureDesktoppRpcSecurityCallback)) != 0
    || (dword_14009746C = 1, (v0 = RpcServerInqBindings(&BindingVector)) != 0)
    || (v1 = StringCchPrintfW(pszDest, 0x25uLL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId), v1 < 0)
    && (v0 = (unsigned __int16)v1, (_WORD)v1)
    || (v0 = UuidFromStringW(pszDest, &Uuid)) != 0 )
  {
LABEL_14:
    WlSecureDesktoppRpcServerUninit();
  }
  else
  {
    UuidVector.Uuid[0] = &Uuid;
    v2 = 100;
    UuidVector.Count = 1;
    while ( 1 )
    {
      v0 = RpcEpRegisterW(&unk_140073120, BindingVector, &UuidVector, (RPC_WSTR)L"Secure Desktop LRPC interface");
      if ( !v0 )
        break;
      if ( !--v2 )
        goto LABEL_12;
      Sleep(0x12Cu);
    }
    dword_140097468 = 1;
    v0 = RpcServerListen(1u, 0x4D2u, 1u);
    if ( v0 == 1713 )
      v0 = 0;
    if ( v0 )
      goto LABEL_14;
    v0 = 0;
LABEL_12:
    if ( v0 )
      goto LABEL_14;
  }
  return v0;
}
