/*
 * XREFs of NlppNextHopAddressType @ 0x1C012309C
 * Callers:
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1634496585 )
    return (unsigned int)a1[6];
  if ( *a1 == 1701736521 )
    return (unsigned int)a1[9];
  return 3LL;
}
