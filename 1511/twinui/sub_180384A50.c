/*
 * XREFs of sub_180384A50 @ 0x180384A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18037F6B8 @ 0x18037F6B8 (sub_18037F6B8.c)
 *     sub_180384ADC @ 0x180384ADC (sub_180384ADC.c)
 */

void *__fastcall sub_180384A50(void *a1, char a2)
{
  *(_QWORD *)a1 = off_18067C168;
  if ( *((_QWORD *)a1 + 37) )
    sub_180384ADC();
  sub_180008184((__int64 *)a1 + 47);
  sub_1800C57DC((__int64)a1 + 264);
  sub_1800C57DC((__int64)a1 + 240);
  sub_18037F6B8((__int64 *)a1 + 3);
  sub_1800B27BC((volatile signed __int32 **)a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
