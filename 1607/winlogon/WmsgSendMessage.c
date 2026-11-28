/*
 * XREFs of WmsgSendMessage @ 0x14006C9F0
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14005ECFC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WlSecureDesktoprSimulateSAS @ 0x1400677D0 (WlSecureDesktoprSimulateSAS.c)
 * Callees:
 *     WmsgpConnect @ 0x14006CAEC (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x14006CC2C (WmsgpDisconnect.c)
 *     WmsgpSendMessage @ 0x14006CC60 (WmsgpSendMessage.c)
 */

__int64 __fastcall WmsgSendMessage(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  RPC_BINDING_HANDLE Binding[3]; // [rsp+20h] [rbp-18h] BYREF

  Binding[0] = 0LL;
  v6 = WmsgpConnect(a1, Binding);
  if ( !v6 )
  {
    v6 = WmsgpSendMessage(Binding[0], a2, v7, a4);
    WmsgpDisconnect(Binding);
  }
  return v6;
}
