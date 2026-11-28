/*
 * XREFs of sub_1801EF580 @ 0x1801EF580
 * Callers:
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

__int64 __fastcall sub_1801EF580(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 96));
  *(_QWORD *)(a1 + 64) = off_18061EB98;
  sub_180459368();
  sub_1800C57DC(a1 + 32);
  if ( *(int *)(a1 + 8) >= 0 )
  {
    sub_18005810C(&stru_18075D490);
    *(_DWORD *)(a1 + 8) = -2147024875;
  }
  operator delete((void *)a1);
  return a1;
}
