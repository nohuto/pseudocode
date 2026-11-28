/*
 * XREFs of USBPORT_ResetEpStateEvent @ 0x1C001541C
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00150F8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C00167F0 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     <none>
 */

LONG __fastcall USBPORT_ResetEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  struct _KEVENT *v3; // rcx
  LONG result; // eax

  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( a3 == 2 )
  {
    v3 = (struct _KEVENT *)(a2 + 104);
  }
  else
  {
    if ( a3 != 4 )
      return result;
    v3 = (struct _KEVENT *)(a2 + 128);
  }
  if ( v3 )
    return KeResetEvent(v3);
  return result;
}
