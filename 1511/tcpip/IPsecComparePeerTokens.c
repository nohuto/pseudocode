/*
 * XREFs of IPsecComparePeerTokens @ 0x1C01F7A0C
 * Callers:
 *     IPsecCompareTokens @ 0x1C01E9AB0 (IPsecCompareTokens.c)
 * Callees:
 *     IPsecArePeerTokensIdentical @ 0x1C01F78B4 (IPsecArePeerTokensIdentical.c)
 *     IPsecComparePeerImpTokens @ 0x1C01F78E8 (IPsecComparePeerImpTokens.c)
 */

__int64 __fastcall IPsecComparePeerTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx

  v8 = 1;
  if ( !IPsecArePeerTokensIdentical(a2, a3) )
    return (unsigned int)IPsecComparePeerImpTokens(a1, a2, a3, a4);
  return v8;
}
