/*
 * XREFs of sub_1C001A000 @ 0x1C001A000
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0019C14 @ 0x1C0019C14 (sub_1C0019C14.c)
 */

void __fastcall sub_1C001A000(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v3; // [rsp+20h] [rbp-18h]
  KIRQL v4; // [rsp+20h] [rbp-18h]
  KIRQL v5; // [rsp+20h] [rbp-18h]
  KIRQL v6; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_QWORD *)(v1 + 4384) = v1 + 4376;
  *(_QWORD *)(v1 + 4376) = v1 + 4376;
  sub_1C0019C14(a1, (_QWORD *)(v1 + 3456), (KDEFERRED_ROUTINE *)sub_1C000DD70, (__int64)sub_1C000DFD0, v3);
  sub_1C0019C14(a1, (_QWORD *)(v1 + 2544), (KDEFERRED_ROUTINE *)sub_1C000E530, (__int64)sub_1C000E790, v4);
  sub_1C0019C14(a1, (_QWORD *)(v1 + 3000), (KDEFERRED_ROUTINE *)sub_1C000CBE0, (__int64)sub_1C000CE40, v5);
  sub_1C0019C14(a1, (_QWORD *)(v1 + 3912), (KDEFERRED_ROUTINE *)sub_1C000D7C0, (__int64)sub_1C000DA20, v6);
}
