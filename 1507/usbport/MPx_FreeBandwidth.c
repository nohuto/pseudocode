/*
 * XREFs of MPx_FreeBandwidth @ 0x1C0004594
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00043B0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00045F0 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     MPf_UsbxFreeBandwidth @ 0x1C00305A8 (MPf_UsbxFreeBandwidth.c)
 *     USBPORT_FreeBandwidthUSB11 @ 0x1C0030FC4 (USBPORT_FreeBandwidthUSB11.c)
 */

__int64 __fastcall MPx_FreeBandwidth(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // rdi

  result = *(_QWORD *)(a1 + 1096);
  switch ( *(_DWORD *)(result + 60) & 0x418 )
  {
    case 0:
    case 8:
      if ( (*(_DWORD *)(a2 + 32) & 0x100) != 0 )
        return USBPORT_FreeBandwidthUSB11(*(_QWORD *)(a1 + 16));
      break;
    case 16:
      return USBPORT_FreeBandwidthUSB20(*(_QWORD *)(a1 + 16));
    case 1024:
    case 1032:
    case 1040:
      v5 = *(_QWORD *)(a2 + 64);
      if ( v5 )
        USBPORT_AssertSig(v5);
      return MPf_UsbxFreeBandwidth(a1, a2, v5);
  }
  return result;
}
