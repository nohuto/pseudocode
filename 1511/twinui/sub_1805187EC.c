/*
 * XREFs of sub_1805187EC @ 0x1805187EC
 * Callers:
 *     sub_180518AB0 @ 0x180518AB0 (sub_180518AB0.c)
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18010E7F0 @ 0x18010E7F0 (sub_18010E7F0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1805187EC(__int64 a1)
{
  void *v2; // rcx

  sub_1800B1F58((HKEY *)(a1 + 712));
  sub_18001D258((__int64 *)(a1 + 656));
  v2 = *(void **)(a1 + 616);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  sub_18001D258((__int64 *)(a1 + 568));
  sub_18010E7F0((_QWORD *)(a1 + 224));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 208));
  sub_1800CE624((__int64 *)(a1 + 200));
  sub_1800CA7D0((__int64 *)(a1 + 168));
  *(_DWORD *)(a1 + 156) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
