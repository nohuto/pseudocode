/*
 * XREFs of sub_18026DDA4 @ 0x18026DDA4
 * Callers:
 *     sub_18026EA40 @ 0x18026EA40 (sub_18026EA40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18026DDA4(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  WindowsDeleteString(*(HSTRING *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 64));
  *(_QWORD *)(a1 + 64) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  return sub_18026DD74(a1);
}
