/*
 * XREFs of USBPORT_ResetEpStateEvent @ 0x1C000E9A4
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C000F710 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C00202A8 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

LONG __fastcall USBPORT_ResetEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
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
    return KeResetEvent(v6);
  return result;
}
