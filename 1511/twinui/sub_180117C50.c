/*
 * XREFs of sub_180117C50 @ 0x180117C50
 * Callers:
 *     sub_18016E930 @ 0x18016E930 (sub_18016E930.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180117C50(__int64 a1, char a2)
{
  __int64 v4; // rcx

  sub_1800CE624((__int64 *)(a1 + 104));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 < 0 )
    sub_18011ABA0(2 * v4);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
