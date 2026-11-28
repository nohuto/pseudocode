/*
 * XREFs of sub_18026DCBC @ 0x18026DCBC
 * Callers:
 *     sub_18026E8B0 @ 0x18026E8B0 (sub_18026E8B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18026DCBC(_QWORD *a1)
{
  *a1 = &off_180669038;
  a1[1] = off_180669110;
  a1[2] = off_180669080;
  a1[3] = off_180668F38;
  a1[4] = off_180668EF8;
  a1[5] = off_180669000;
  a1[6] = off_180668F70;
  a1[7] = off_180668EB8;
  a1[8] = off_180668E70;
  sub_180008184(a1 + 13);
  return sub_180262124((__int64)a1);
}
