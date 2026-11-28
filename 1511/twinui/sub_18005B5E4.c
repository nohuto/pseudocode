/*
 * XREFs of sub_18005B5E4 @ 0x18005B5E4
 * Callers:
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 * Callees:
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_18021D43C @ 0x18021D43C (sub_18021D43C.c)
 */

void __fastcall sub_18005B5E4(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800A3DF8(a1 + 88);
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)a1 = 2;
    sub_18021D43C(v2, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
