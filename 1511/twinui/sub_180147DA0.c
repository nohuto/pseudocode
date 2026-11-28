/*
 * XREFs of sub_180147DA0 @ 0x180147DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D2DDC @ 0x1800D2DDC (sub_1800D2DDC.c)
 *     sub_180147E8C @ 0x180147E8C (sub_180147E8C.c)
 *     sub_1802C8CB0 @ 0x1802C8CB0 (sub_1802C8CB0.c)
 */

__int64 __fastcall sub_180147DA0(__int64 a1, HWND a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rcx

  sub_180147E8C(a1 + 64, a3, a4);
  v6 = a1 - 48;
  if ( *(_QWORD *)(a1 + 64) )
    sub_1800D2DDC(v6, a2);
  else
    sub_1802C8CB0(v6);
  return 0LL;
}
