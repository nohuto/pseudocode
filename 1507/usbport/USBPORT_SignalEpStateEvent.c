/*
 * XREFs of USBPORT_SignalEpStateEvent @ 0x1C000965C
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C00150F8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C00167F0 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

LONG __fastcall USBPORT_SignalEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  LONG result; // eax
  struct _KEVENT *v6; // rcx

  result = USBPORT_AssertSig(a2);
  if ( a3 == 2 )
  {
    v6 = (struct _KEVENT *)(a2 + 104);
  }
  else
  {
    if ( a3 != 4 )
      return result;
    v6 = (struct _KEVENT *)(a2 + 128);
  }
  if ( v6 )
    return KeSetEvent(v6, 0, 0);
  return result;
}
