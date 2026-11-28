/*
 * XREFs of sub_1802AA5BC @ 0x1802AA5BC
 * Callers:
 *     sub_1801620A0 @ 0x1801620A0 (sub_1801620A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

void *__fastcall sub_1802AA5BC(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180616008;
  *((_QWORD *)a1 + 2) = off_180615FA0;
  *((_QWORD *)a1 + 3) = off_180615F80;
  *((_QWORD *)a1 + 8) = off_180615F48;
  sub_180008184((__int64 *)a1 + 10);
  sub_180008184((__int64 *)a1 + 10);
  *((_DWORD *)a1 + 19) = -1073741823;
  sub_1801E589C((_QWORD *)a1 + 2);
  sub_1800B27BC((volatile signed __int32 **)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
