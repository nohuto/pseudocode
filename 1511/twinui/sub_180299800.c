/*
 * XREFs of sub_180299800 @ 0x180299800
 * Callers:
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 * Callees:
 *     sub_18005B388 @ 0x18005B388 (sub_18005B388.c)
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 */

_QWORD *__fastcall sub_180299800(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9

  if ( **(_DWORD **)(a1 + 48) != 1 )
    __fastfail(7u);
  sub_18005B388(a1);
  sub_18005B47C((__int64)a2, (_QWORD *)a1, v4, v5);
  *a2 = off_180617FA0;
  return a2;
}
