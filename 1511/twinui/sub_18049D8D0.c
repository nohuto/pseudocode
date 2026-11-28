/*
 * XREFs of sub_18049D8D0 @ 0x18049D8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

void *__fastcall sub_18049D8D0(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180616160;
  *((_QWORD *)a1 + 2) = off_180616120;
  *((_QWORD *)a1 + 3) = off_180616100;
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
