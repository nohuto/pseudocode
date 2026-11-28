/*
 * XREFs of Ipv4pUpdateProtocolHeader @ 0x1C0172010
 * Callers:
 *     Ipv4pFillHeaderIncludeProtocolHeader @ 0x1C0171F40 (Ipv4pFillHeaderIncludeProtocolHeader.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1C01514F0 (IppGetEffectiveEcnField.c)
 *     IppGenerateNextFragmentId @ 0x1C0171EA0 (IppGenerateNextFragmentId.c)
 */

char __fastcall Ipv4pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  char result; // al
  char v7; // r10

  *(_WORD *)(a2 + 2) = __ROR2__(*(_WORD *)(a3 + 24), 8);
  v5 = a1;
  if ( (!*(_QWORD *)(a1 + 64) || !*(_WORD *)(a2 + 4)) && (*(_BYTE *)(a1 + 178) & 0x40) == 0 )
    *(_WORD *)(a2 + 4) = __ROR2__(
                           IppGenerateNextFragmentId(*(_QWORD *)(a1 + 200), *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL)),
                           8);
  result = IppGetEffectiveEcnField(
             (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v5 + 208) + 8LL) + 395LL) >> 5) & 3,
             *(_BYTE *)(a3 + 92) & 3,
             (*(_BYTE *)(a3 + 92) & 0x20) != 0);
  *(_BYTE *)(a2 + 1) ^= v7 & (result ^ *(_BYTE *)(a2 + 1));
  return result;
}
