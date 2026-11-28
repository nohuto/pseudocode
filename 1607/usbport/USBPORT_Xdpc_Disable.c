/*
 * XREFs of USBPORT_Xdpc_Disable @ 0x1C0031828
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0032CB0 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000E70C (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Xdpc_Disable(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // al
  int v5; // edx
  char v6; // si
  int v7; // r9d

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, a2);
  v5 = *(_DWORD *)(a2 + 316);
  v6 = v4;
  if ( v5 )
  {
    if ( v5 == 1 )
      goto LABEL_7;
    if ( v5 == 2 )
    {
      v7 = 6;
      goto LABEL_8;
    }
    if ( v5 > 2 )
    {
      if ( v5 <= 4 )
      {
        v7 = 5;
        goto LABEL_8;
      }
      if ( v5 == 7 )
      {
LABEL_7:
        v7 = 7;
LABEL_8:
        USBPORT_Xdpc_iSetState(a1, a2, 2, v7);
      }
    }
  }
  return USBPORT_TxReleaseLock(a1, a2, v6);
}
