/*
 * XREFs of sub_1801DED2C @ 0x1801DED2C
 * Callers:
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801DED2C(__int64 a1, int a2, unsigned __int8 a3)
{
  char v3; // r9

  v3 = 0;
  if ( (a2 == *(_DWORD *)(a1 + 80) || a2 == 3) && ((a3 ^ *(_BYTE *)(a1 + 84)) & 9) == 0 && *(int *)(a1 + 48) >= 0 )
    return 1;
  return v3;
}
