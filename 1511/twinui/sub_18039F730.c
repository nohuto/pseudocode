/*
 * XREFs of sub_18039F730 @ 0x18039F730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     sub_18039F7C0 @ 0x18039F7C0 (sub_18039F7C0.c)
 */

_QWORD *__fastcall sub_18039F730(_QWORD *a1, char a2)
{
  *a1 = &off_18067E540;
  a1[1] = off_18067E588;
  sub_18039F7C0();
  sub_1801231A8((__int64)(a1 + 7), 24LL, 4, (__int64 (__fastcall *)(__int64))sub_1802D5290);
  sub_180008184(a1 + 5);
  if ( *((int *)a1 + 6) >= 0 )
  {
    sub_18005810C(&stru_18075D7B0);
    *((_DWORD *)a1 + 6) = -2147024875;
  }
  *((_DWORD *)a1 + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
