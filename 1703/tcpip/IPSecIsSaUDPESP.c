/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C021BDC4
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017B76C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 950) || *(_WORD *)(a1 + 948)) )
    return 1LL;
  return result;
}
