/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001D81C
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     StartWMsgKServer @ 0x14001DFC0 (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x14001FAD4 (StartWMsgServer.c)
 *     RegisterWMsgServer @ 0x14001FD9C (RegisterWMsgServer.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

__int64 __fastcall WMsgClntInitialize(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  int (*v5)(unsigned int, unsigned int, struct _RPC_ASYNC_STATE *, int *); // [rsp+28h] [rbp-40h] BYREF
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
  RegisterWMsgServer(&v5);
  return StartWMsgKServer(*(_QWORD *)a1 + 140LL);
}
