/*
 * XREFs of sub_18023DB58 @ 0x18023DB58
 * Callers:
 *     sub_1802447D0 @ 0x1802447D0 (sub_1802447D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023DB58(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659FA0);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  sub_1800C57DC((__int64)&v5);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 40);
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)sub_180253D44(
              *(_QWORD *)(*(_QWORD *)a1 + 456LL),
              v4,
              v3,
              v2,
              *(_DWORD *)(a1 + 112),
              (__int64)L"ContextMenu",
              (__int64)&v5) >= 0 )
    sub_180258FB4(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), v5, 0LL);
  sub_1800C57DC((__int64)&v5);
}
