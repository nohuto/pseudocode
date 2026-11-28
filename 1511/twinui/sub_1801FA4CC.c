/*
 * XREFs of sub_1801FA4CC @ 0x1801FA4CC
 * Callers:
 *     sub_1801FB030 @ 0x1801FB030 (sub_1801FB030.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801FA4CC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  WindowsDeleteString(*(HSTRING *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 32));
  *(_QWORD *)(a1 + 32) = 0LL;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
