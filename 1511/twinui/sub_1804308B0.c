/*
 * XREFs of sub_1804308B0 @ 0x1804308B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042FAC4 @ 0x18042FAC4 (sub_18042FAC4.c)
 */

__int64 __fastcall sub_1804308B0(__int64 a1, char a2)
{
  sub_1800B27BC((volatile signed __int32 **)(a1 + 184));
  WindowsDeleteString(*(HSTRING *)(a1 + 176));
  *(_QWORD *)(a1 + 176) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 168));
  *(_QWORD *)(a1 + 168) = 0LL;
  sub_1800D9E60((__int64 *)(a1 + 160));
  sub_18042FAC4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
