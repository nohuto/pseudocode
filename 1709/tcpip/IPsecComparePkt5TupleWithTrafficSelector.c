/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelector @ 0x1C018D8E4
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0233CC0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 * Callees:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x1C018D94C (IPsecComparePktAddressWithTrafficSelector.c)
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelector(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5)
{
  __int64 result; // rax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // dx

  if ( !a5 )
  {
    result = 0LL;
    if ( !*(_BYTE *)a3 || *(_BYTE *)a3 == *(_BYTE *)(a1 + 56) )
    {
      if ( a4 == 1 )
      {
        v7 = *(_WORD *)(a1 + 52);
        if ( v7 < *(_WORD *)(a3 + 2) || v7 > *(_WORD *)(a3 + 4) )
          return 0LL;
        goto LABEL_10;
      }
      v8 = *(_WORD *)(a1 + 54);
      if ( v8 >= *(_WORD *)(a3 + 2) && v8 <= *(_WORD *)(a3 + 4) )
LABEL_10:
        result = 1LL;
    }
    if ( !(_DWORD)result )
      return result;
  }
  return IPsecComparePktAddressWithTrafficSelector(a1, a2);
}
