/*
 * XREFs of sub_180267BEC @ 0x180267BEC
 * Callers:
 *     sub_180267B8C @ 0x180267B8C (sub_180267B8C.c)
 *     sub_180267BBC @ 0x180267BBC (sub_180267BBC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180267BEC(__int64 a1)
{
  WindowsDeleteString(*(HSTRING *)(a1 + 104));
  *(_QWORD *)(a1 + 104) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 96));
  *(_QWORD *)(a1 + 96) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 88));
  *(_QWORD *)(a1 + 88) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 80));
  *(_QWORD *)(a1 + 80) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 64));
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  return sub_180008184((__int64 *)(a1 + 16));
}
