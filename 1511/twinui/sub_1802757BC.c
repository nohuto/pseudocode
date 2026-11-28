/*
 * XREFs of sub_1802757BC @ 0x1802757BC
 * Callers:
 *     sub_180275860 @ 0x180275860 (sub_180275860.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18027577C @ 0x18027577C (sub_18027577C.c)
 */

__int64 __fastcall sub_1802757BC(__int64 a1)
{
  unsigned __int64 i; // rdi

  sub_1801E312C(a1 + 144);
  for ( i = 0LL; i < *(_QWORD *)(a1 + 120); ++i )
    sub_18027577C(*(_QWORD **)(*(_QWORD *)(a1 + 112) + 8 * i));
  sub_1801E312C(a1 + 112);
  sub_1801E312C(a1 + 112);
  sub_1800CE624((__int64 *)(a1 + 104));
  sub_1800CE624((__int64 *)(a1 + 96));
  sub_1800CE624((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
