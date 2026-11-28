/*
 * XREFs of NtfsCheckInstanceNumber @ 0x1C0041180
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckInstanceNumber(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // r8
  char result; // al
  unsigned __int16 i; // cx

  v2 = *(_WORD *)(a1 + 338);
  if ( v2 >= 0xA9u )
    return 0;
  for ( i = 0; i < v2; ++i )
  {
    if ( *(_WORD *)(a1 + 2LL * i) == a2 )
      return 0;
  }
  result = 1;
  *(_WORD *)(a1 + 2LL * v2) = a2;
  *(_WORD *)(a1 + 338) = v2 + 1;
  return result;
}
