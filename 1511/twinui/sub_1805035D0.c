/*
 * XREFs of sub_1805035D0 @ 0x1805035D0
 * Callers:
 *     sub_18016EBA0 @ 0x18016EBA0 (sub_18016EBA0.c)
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1805035D0(__int64 a1, char a2)
{
  sub_1800CA7D0((__int64 *)(a1 + 168));
  sub_1800CE624((__int64 *)(a1 + 160));
  sub_1800CE624((__int64 *)(a1 + 152));
  sub_18001D258((__int64 *)(a1 + 104));
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
