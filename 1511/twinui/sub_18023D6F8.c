/*
 * XREFs of sub_18023D6F8 @ 0x18023D6F8
 * Callers:
 *     sub_180244710 @ 0x180244710 (sub_180244710.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180247820 @ 0x180247820 (sub_180247820.c)
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023D6F8(_QWORD *a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // al
  _BYTE v10[32]; // [rsp+A0h] [rbp+A0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659FA0);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  sub_1800C57DC((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = a1[9];
  v4 = a1[10];
  v5 = a1[5];
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v6 = sub_180253D44(
         *(_QWORD *)(*a1 + 456LL),
         v5,
         v4,
         v3,
         *((_DWORD *)a1 + 28),
         (__int64)L"AppBar",
         (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v8 = (unsigned int)v6;
  if ( v6 >= 0 )
    v8 = (unsigned int)sub_180258FB4(*(_QWORD *)(*a1 + 448LL), a1[1], *v1, 0LL);
  v9 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_180247820(v7, &unk_180658A78, v8, a1[1], a1[5], a1[10]);
    v9 = qword_18075F640;
  }
  if ( (v9 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659440);
  sub_1800C57DC((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
}
