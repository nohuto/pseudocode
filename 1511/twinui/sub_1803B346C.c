/*
 * XREFs of sub_1803B346C @ 0x1803B346C
 * Callers:
 *     sub_1803B3650 @ 0x1803B3650 (sub_1803B3650.c)
 * Callees:
 *     sub_1803B38B0 @ 0x1803B38B0 (sub_1803B38B0.c)
 */

__int64 __fastcall sub_1803B346C(__int64 a1)
{
  __int64 v2; // rdx

  DirectUI::RichText::RichText((DirectUI::RichText *)a1);
  LOBYTE(v2) = 1;
  *(_QWORD *)a1 = &off_18061E360;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_DWORD *)(a1 + 360) = 0;
  sub_1803B38B0(a1, v2);
  return a1;
}
