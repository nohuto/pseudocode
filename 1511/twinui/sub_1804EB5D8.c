/*
 * XREFs of sub_1804EB5D8 @ 0x1804EB5D8
 * Callers:
 *     sub_18016E610 @ 0x18016E610 (sub_18016E610.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18028CB7C @ 0x18028CB7C (sub_18028CB7C.c)
 *     sub_1804EB490 @ 0x1804EB490 (sub_1804EB490.c)
 *     sub_1804EB4C8 @ 0x1804EB4C8 (sub_1804EB4C8.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804EB5D8(__int64 a1, char a2)
{
  struct _TP_TIMER *v4; // rdx

  sub_1804EB4C8((_QWORD *)(a1 + 176));
  sub_18028CB7C((_TP_TIMER **)(a1 + 168), v4);
  sub_180008184((__int64 *)(a1 + 160));
  sub_180519F54(a1 + 144);
  sub_1800CE624((__int64 *)(a1 + 136));
  sub_1804EB490(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
