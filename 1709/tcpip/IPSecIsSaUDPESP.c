/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C022A2E8
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0187FB8 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1022) || *(_WORD *)(a1 + 1020)) )
    return 1LL;
  return result;
}
