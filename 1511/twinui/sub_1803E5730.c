/*
 * XREFs of sub_1803E5730 @ 0x1803E5730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 */

__int64 __fastcall sub_1803E5730(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 56));
  sub_1801435A4((volatile signed __int32 **)(a1 + 48));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  sub_1800CA7D0((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
