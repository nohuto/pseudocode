/*
 * XREFs of USBPORT_SignalEpStateEvent @ 0x1C0016C04
 * Callers:
 *     USBPORT_SetEp_REMOVE @ 0x1C0009314 (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C000EBE0 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SignalEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  struct _KEVENT *v5; // rcx

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( a3 == 2 )
  {
    v5 = (struct _KEVENT *)(a2 + 104);
  }
  else
  {
    if ( a3 != 4 )
      return;
    v5 = (struct _KEVENT *)(a2 + 128);
  }
  if ( v5 )
    KeSetEvent(v5, 0, 0);
}
