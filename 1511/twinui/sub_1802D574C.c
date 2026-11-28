/*
 * XREFs of sub_1802D574C @ 0x1802D574C
 * Callers:
 *     sub_1802D5B90 @ 0x1802D5B90 (sub_1802D5B90.c)
 *     sub_1802D5BC8 @ 0x1802D5BC8 (sub_1802D5BC8.c)
 *     sub_1802D5C10 @ 0x1802D5C10 (sub_1802D5C10.c)
 *     sub_1804A2318 @ 0x1804A2318 (sub_1804A2318.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1802D574C(int a1)
{
  char result; // al
  _DWORD *v2; // rdx
  unsigned int v3; // r8d

  result = 0;
  v2 = &unk_1806B6650;
  v3 = 0;
  while ( a1 != *v2 )
  {
    ++v3;
    v2 += 16;
    if ( v3 >= 0x14 )
      return result;
  }
  return 1;
}
