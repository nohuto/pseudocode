/*
 * XREFs of sub_1800B1890 @ 0x1800B1890
 * Callers:
 *     sub_180128B58 @ 0x180128B58 (sub_180128B58.c)
 * Callees:
 *     sub_180128770 @ 0x180128770 (sub_180128770.c)
 */

__int64 __fastcall sub_1800B1890(__int64 a1)
{
  __int64 result; // rax

  sub_180128770();
  *(_QWORD *)a1 = off_180607118;
  *(_QWORD *)(a1 + 32) = off_180604758;
  *(_QWORD *)(a1 + 40) = off_180607FA0;
  *(_QWORD *)(a1 + 80) = off_1806058F8;
  *(_QWORD *)(a1 + 104) = off_180607F80;
  *(_QWORD *)(a1 + 112) = off_180607FC0;
  result = a1;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  return result;
}
