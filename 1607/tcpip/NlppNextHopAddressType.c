/*
 * XREFs of NlppNextHopAddressType @ 0x1C011D15C
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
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
