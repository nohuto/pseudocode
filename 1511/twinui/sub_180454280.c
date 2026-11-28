/*
 * XREFs of sub_180454280 @ 0x180454280
 * Callers:
 *     sub_18016AEA0 @ 0x18016AEA0 (sub_18016AEA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180452CE0 @ 0x180452CE0 (sub_180452CE0.c)
 */

void *__fastcall sub_180454280(void *a1, char a2)
{
  *((_DWORD *)a1 + 65) = -1073741823;
  sub_180452CE0((__int64)a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  sub_180008184((__int64 *)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
