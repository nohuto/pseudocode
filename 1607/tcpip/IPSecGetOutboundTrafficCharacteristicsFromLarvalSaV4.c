/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C00C6428
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0211E30 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPSecGetFilterInReverseDirectionV4 @ 0x1C01FC7A0 (IPSecGetFilterInReverseDirectionV4.c)
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV4(a1 + 940, a2 + 12);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 988);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 992);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 976);
  result = *(unsigned int *)(a1 + 984);
  *(_DWORD *)(a2 + 56) = result;
  return result;
}
