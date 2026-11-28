/*
 * XREFs of IPsecComparePktAddressWithTrafficSelector @ 0x1C018D94C
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelector @ 0x1C018D8E4 (IPsecComparePkt5TupleWithTrafficSelector.c)
 * Callees:
 *     IPsecCompareV6Address @ 0x1C018D9D8 (IPsecCompareV6Address.c)
 */

__int64 __fastcall IPsecComparePktAddressWithTrafficSelector(_DWORD *a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // r10d
  __int64 v6; // r11
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // r11

  v4 = 0;
  v6 = 4LL;
  if ( *a1 == 4 )
  {
    if ( a4 )
    {
      if ( !a2 )
      {
LABEL_4:
        v7 = a1[1];
LABEL_5:
        if ( v7 < *(_DWORD *)(a3 + 12) || v7 > *(_DWORD *)(a3 + 28) )
          return v4;
        return 1;
      }
    }
    else if ( a2 )
    {
      goto LABEL_4;
    }
    v7 = a1[2];
    goto LABEL_5;
  }
  v8 = 20LL;
  if ( a4 )
  {
    if ( a2 )
      v6 = 20LL;
  }
  else
  {
    if ( a2 )
      v8 = 4LL;
    v6 = v8;
  }
  if ( (IPsecCompareV6Address((char *)a1 + v6, a3 + 12) & 0x80u) == 0LL && (char)IPsecCompareV6Address(v9, a3 + 28) <= 0 )
    return 1;
  return v4;
}
