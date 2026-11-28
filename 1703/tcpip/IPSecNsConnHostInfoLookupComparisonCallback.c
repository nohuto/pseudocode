/*
 * XREFs of IPSecNsConnHostInfoLookupComparisonCallback @ 0x1C021D860
 * Callers:
 *     <none>
 * Callees:
 *     IsTrafficMatchV4 @ 0x1C0227EFC (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecNsConnHostInfoLookupComparisonCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  char v5; // al

  v2 = 0;
  v3 = a1 - 112;
  if ( (unsigned int)IsTrafficMatchV4((int)a1 - 112, a2, 0, 1, 0, 0LL) )
  {
    v5 = *(_BYTE *)(v3 + 64);
    if ( v5 == *(_BYTE *)(a2 + 64) )
    {
      if ( v5 == 1 )
      {
        LOBYTE(v2) = *(_WORD *)(v3 + 68) == *(_WORD *)(a2 + 68);
      }
      else if ( *(_WORD *)(v3 + 68) == *(_WORD *)(a2 + 68) )
      {
        return *(_WORD *)(v3 + 70) == *(_WORD *)(a2 + 70);
      }
    }
  }
  return v2;
}
