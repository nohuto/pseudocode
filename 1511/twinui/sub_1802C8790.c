/*
 * XREFs of sub_1802C8790 @ 0x1802C8790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1802C8790(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 68) = -1073741823;
  sub_1801E589C((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
