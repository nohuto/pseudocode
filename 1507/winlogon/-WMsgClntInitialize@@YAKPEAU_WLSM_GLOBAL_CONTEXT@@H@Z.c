/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014648
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     RegisterWMsgServer @ 0x1400128BC (RegisterWMsgServer.c)
 *     StartWMsgServer @ 0x1400146E4 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140015650 (StartWMsgKServer.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 */

__int64 __fastcall WMsgClntInitialize(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 (__fastcall *v5)(unsigned int, unsigned int, struct _RPC_ASYNC_STATE *, int *); // [rsp+28h] [rbp-40h] BYREF
  _QWORD v6[7]; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0LL;
  memset_0(v6, 0, 0x30uLL);
  if ( !a2 )
    return StartWMsgServer();
  v5 = WMsgMessageHandler;
  v6[0] = WMsgKMessageHandler;
  v6[3] = WMsgNotifyHandler;
  v6[1] = WMsgPSPHandler;
  v6[2] = WMsgReconnectionUpdateHandler;
  RegisterWMsgServer((__int64)&v5);
  return StartWMsgKServer(*(_QWORD *)a1 + 140LL);
}
