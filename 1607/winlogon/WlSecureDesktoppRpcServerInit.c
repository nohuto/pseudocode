/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x140025F3C
 * Callers:
 *     WlSecureDesktopiStartup @ 0x140025E10 (WlSecureDesktopiStartup.c)
 * Callees:
 *     StringCchPrintfW @ 0x140019610 (StringCchPrintfW.c)
 *     WlSecureDesktoppRpcServerUninit @ 0x140025E94 (WlSecureDesktoppRpcServerUninit.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  wchar_t pszDest[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0
    || (v0 = RpcServerRegisterIfEx(&unk_14006D1D0, 0LL, 0LL, 0x28u, 0x4D2u, WlSecureDesktoppRpcSecurityCallback)) != 0
    || (dword_14009009C = 1, (v0 = RpcServerInqBindings(&qword_140090090)) != 0)
    || (v1 = StringCchPrintfW(pszDest, 0x25uLL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId), v1 < 0)
    && (v0 = (unsigned __int16)v1, (_WORD)v1)
    || (v0 = UuidFromStringW(pszDest, &stru_14008FF58)) != 0 )
  {
LABEL_14:
    WlSecureDesktoppRpcServerUninit();
  }
  else
  {
    stru_14008FF68.Uuid[0] = &stru_14008FF58;
    v2 = 100;
    stru_14008FF68.Count = 1;
    while ( 1 )
    {
      v0 = RpcEpRegisterW(&unk_14006D1D0, qword_140090090, &stru_14008FF68, (RPC_WSTR)L"Secure Desktop LRPC interface");
      if ( !v0 )
        break;
      if ( !--v2 )
        goto LABEL_12;
      Sleep(0x12Cu);
    }
    dword_140090098 = 1;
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
