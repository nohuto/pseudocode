/*
 * XREFs of StartWMsgServer @ 0x140023260
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400230CC (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WaitForDesiredService @ 0x140013150 (WaitForDesiredService.c)
 *     StringCchPrintfW @ 0x140019610 (StringCchPrintfW.c)
 *     StopWMsgServer @ 0x140023164 (StopWMsgServer.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 StartWMsgServer()
{
  unsigned int v0; // ebx
  CMachine *v1; // rcx
  __int64 v2; // rdx
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v0 = RpcServerRegisterIfEx(&unk_14006D0F0, 0LL, 0LL, 0x28u, 0x4D2u, (RPC_IF_CALLBACK_FN *)WmsgRpcSecurityCallback);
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
    WPP_SF_D(*((_QWORD *)v1 + 2), v2, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids, v0);
    goto LABEL_35;
  }
  dword_1400900A0 = 1;
  v0 = RpcServerInqBindings(&BindingVector);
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
  UuidVector.Count = 1;
  UuidVector.Uuid[0] = &Uuid;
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
  v0 = RpcEpRegisterW(&unk_14006D0F0, BindingVector, &UuidVector, 0LL);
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
  dword_1400900F0 = 1;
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
