/*
 * XREFs of sub_1801DEEFC @ 0x1801DEEFC
 * Callers:
 *     sub_18012112C @ 0x18012112C (sub_18012112C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DEEFC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( (*a2 != -964290082 || a2[1] != 1166464959 || a2[2] != -234722134 || a2[3] != -385321193)
    && (*a2 != -605415891 || a2[1] != 1175389416 || a2[2] != 1128926090 || a2[3] != -1546054377) )
  {
    return sub_1801210A4(a1 + 8, a2, a3);
  }
  *a3 = a1;
  return 0LL;
}
