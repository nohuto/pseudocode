/*
 * XREFs of StartWMsgServer @ 0x14001FAD4
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001D81C (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WaitForDesiredService @ 0x1400133D0 (WaitForDesiredService.c)
 *     StringCchPrintfW @ 0x14001B150 (StringCchPrintfW.c)
 *     StopWMsgServer @ 0x14001F9D8 (StopWMsgServer.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 StartWMsgServer()
{
  unsigned int v0; // ebx
  CMachine *v1; // rcx
  __int64 v2; // rdx
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v0 = RpcServerRegisterIfEx(L"`", 0LL, 0LL, 0x28u, 0x4D2u, (RPC_IF_CALLBACK_FN *)sub_1400257E0);
  if ( v0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v2 = 21LL;
LABEL_34:
    WPP_SF_D(*((_QWORD *)v1 + 2), v2, &WPP_cf3d9955b82f37365f96c1c4f33ea2f7_Traceguids, v0);
    goto LABEL_35;
  }
  dword_140079D94 = 1;
  v0 = RpcServerInqBindings(&qword_140079D98);
  if ( v0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v2 = 22LL;
    goto LABEL_34;
  }
  StringCchPrintfW(pszDest, 0x25uLL, L"b08669ee-8cb5-43a5-a017-84fe%08X", NtCurrentPeb()->SessionId);
  v0 = UuidFromStringW(pszDest, &stru_140079DA0);
  if ( v0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v2 = 23LL;
    goto LABEL_34;
  }
  stru_140079DB0.Count = 1;
  stru_140079DB0.Uuid[0] = &stru_140079DA0;
  v0 = WaitForDesiredService(L"RPCSS", 0x1D4C0u, 0);
  if ( v0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v2 = 24LL;
    goto LABEL_34;
  }
  v0 = RpcEpRegisterW(L"`", qword_140079D98, &stru_140079DB0, 0LL);
  if ( v0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v2 = 25LL;
    goto LABEL_34;
  }
  dword_140079DF8 = 1;
  v0 = RpcServerListen(1u, 0x4D2u, 1u);
  if ( v0 == 1713 )
    v0 = 0;
  if ( v0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v2 = 26LL;
      goto LABEL_34;
    }
  }
LABEL_35:
  if ( v0 )
    StopWMsgServer();
  return v0;
}
