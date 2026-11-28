/*
 * XREFs of StartWMsgServer @ 0x1400146E4
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014648 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     StringCchPrintfW @ 0x140004130 (StringCchPrintfW.c)
 *     StopWMsgServer @ 0x14000FA0C (StopWMsgServer.c)
 *     WaitForDesiredService @ 0x140020DB0 (WaitForDesiredService.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 StartWMsgServer()
{
  unsigned __int32 v0; // ebx
  CMachine *v1; // rcx
  __int64 v2; // rdx
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v0 = RpcServerRegisterIfEx(&unk_14005BC40, 0LL, 0LL, 0x28u, 0x4D2u, (RPC_IF_CALLBACK_FN *)sub_14000F540);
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
  dword_140078DA4 = 1;
  v0 = RpcServerInqBindings(&qword_140078DA8);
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
  v0 = UuidFromStringW(pszDest, &Uuid);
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
  stru_140078DC0.Count = 1;
  stru_140078DC0.Uuid[0] = &Uuid;
  v0 = WaitForDesiredService(L"RPCSS", 0x1D4C0u);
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
  v0 = RpcEpRegisterW(&unk_14005BC40, qword_140078DA8, &stru_140078DC0, 0LL);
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
  dword_140078E08 = 1;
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
