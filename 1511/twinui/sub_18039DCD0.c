/*
 * XREFs of sub_18039DCD0 @ 0x18039DCD0
 * Callers:
 *     sub_18039CD40 @ 0x18039CD40 (sub_18039CD40.c)
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18039DCD0(__int64 a1, int a2)
{
  char result; // al
  int v3; // ecx

  if ( a2 == 1 )
    return 1;
  result = 0;
  if ( a2 == 2 )
  {
    v3 = *(_DWORD *)(a1 + 820);
    if ( v3 >= 0 && (v3 <= 1 || v3 == 3) )
      return 1;
  }
  return result;
}
