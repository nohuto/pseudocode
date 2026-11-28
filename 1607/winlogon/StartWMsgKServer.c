/*
 * XREFs of StartWMsgKServer @ 0x140023528
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400230CC (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     StringCchPrintfW @ 0x140019610 (StringCchPrintfW.c)
 *     StopWMsgServer @ 0x140023164 (StopWMsgServer.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 __fastcall StartWMsgKServer(LUID *a1)
{
  int LocallyUniqueId; // eax
  unsigned int v3; // ebx
  CMachine *v4; // rcx
  __int64 v5; // rdx
  wchar_t pszDest[152]; // [rsp+40h] [rbp-148h] BYREF

  LocallyUniqueId = NtAllocateLocallyUniqueId(a1);
  if ( LocallyUniqueId < 0 )
  {
    v3 = RtlNtStatusToDosError(LocallyUniqueId);
    goto LABEL_24;
  }
  if ( StringCchPrintfW(
         pszDest,
         0x91uLL,
         L"WMsgKRpc%X%X%X",
         (unsigned int)a1->HighPart,
         a1->LowPart,
         NtCurrentPeb()->SessionId) < 0 )
  {
    v3 = 13;
    goto LABEL_24;
  }
  v3 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, pszDest, 0LL);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v5 = 18LL;
LABEL_14:
    WPP_SF_D(*((_QWORD *)v4 + 2), v5, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids, v3);
    goto LABEL_24;
  }
  v3 = RpcServerRegisterIfEx(&unk_14006D150, 0LL, 0LL, 0x28u, 0x4D2u, WmsgkRpcSecurityCallback);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v5 = 19LL;
    goto LABEL_14;
  }
  dword_140090110 = 1;
  v3 = RpcServerListen(1u, 0x4D2u, 1u);
  if ( v3 == 1713 )
    v3 = 0;
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 20LL;
      goto LABEL_14;
    }
  }
LABEL_24:
  if ( v3 )
    StopWMsgServer();
  return v3;
}
