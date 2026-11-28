/*
 * XREFs of USBPORT_Xdpc_Disable @ 0x1C00308DC
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0031D60 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_Xdpc_iSetState @ 0x1C000A35C (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Xdpc_Disable(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // al
  __int64 v5; // r8
  int v6; // edx
  KIRQL v7; // si
  int v8; // r9d

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, a2);
  v6 = *(_DWORD *)(a2 + 316);
  v7 = v4;
  if ( v6 )
  {
    v5 = 2LL;
    if ( v6 == 1 )
      goto LABEL_7;
    if ( v6 == 2 )
    {
      v8 = 6;
      goto LABEL_8;
    }
    if ( v6 > 2 )
    {
      if ( v6 <= 4 )
      {
        v8 = 5;
        goto LABEL_8;
      }
      if ( v6 == 7 )
      {
LABEL_7:
        v8 = 7;
LABEL_8:
        USBPORT_Xdpc_iSetState(a1, a2, 2, v8);
      }
    }
  }
  LOBYTE(v5) = v7;
  return USBPORT_TxReleaseLock(a1, a2, v5);
}
