/*
 * XREFs of sub_1802621C4 @ 0x1802621C4
 * Callers:
 *     sub_180263C40 @ 0x180263C40 (sub_180263C40.c)
 *     sub_1802644B0 @ 0x1802644B0 (sub_1802644B0.c)
 *     sub_180264730 @ 0x180264730 (sub_180264730.c)
 *     sub_180264B00 @ 0x180264B00 (sub_180264B00.c)
 *     sub_18026ECA0 @ 0x18026ECA0 (sub_18026ECA0.c)
 *     sub_1802705F0 @ 0x1802705F0 (sub_1802705F0.c)
 *     sub_180270D50 @ 0x180270D50 (sub_180270D50.c)
 *     sub_180271230 @ 0x180271230 (sub_180271230.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802621C4(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rax

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = v2;
  LODWORD(v2) = *(_DWORD *)a1;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v2;
  v3 = *(_DWORD **)(a2 + 8);
  if ( v3 )
    *v3 = 0;
  return a1;
}
