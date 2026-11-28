/*
 * XREFs of sub_18030A874 @ 0x18030A874
 * Callers:
 *     sub_180309198 @ 0x180309198 (sub_180309198.c)
 * Callees:
 *     sub_180330EA0 @ 0x180330EA0 (sub_180330EA0.c)
 */

__int64 __fastcall sub_18030A874(__int64 a1, __int64 a2, _QWORD *a3)
{
  LOBYTE(a2) = *(_BYTE *)(***(_QWORD ***)a1 + 1367LL);
  sub_180330EA0(*a3, a2);
  return 1LL;
}
