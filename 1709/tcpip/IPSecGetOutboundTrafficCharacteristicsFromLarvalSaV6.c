/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C018EA7C
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C023A500 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPSecGetFilterInReverseDirectionV6 @ 0x1C02383E4 (IPSecGetFilterInReverseDirectionV6.c)
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV6(a1 + 1012, a2 + 12);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 1060);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 1064);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1048);
  result = *(unsigned int *)(a1 + 1056);
  *(_DWORD *)(a2 + 56) = result;
  return result;
}
