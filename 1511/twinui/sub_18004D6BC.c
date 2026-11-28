/*
 * XREFs of sub_18004D6BC @ 0x18004D6BC
 * Callers:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 * Callees:
 *     sub_18004D728 @ 0x18004D728 (sub_18004D728.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 */

__int64 __fastcall sub_18004D6BC(__int64 a1, int a2)
{
  sub_18004D728();
  *(_QWORD *)a1 = &off_18060DC08;
  *(_QWORD *)(a1 + 8) = off_18060DBE8;
  *(_QWORD *)(a1 + 16) = off_18060DBC0;
  *(_QWORD *)(a1 + 24) = off_18060DB98;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  sub_1800F83FC(a1 + 56, 0LL);
  *(_DWORD *)(a1 + 64) = a2;
  return a1;
}
