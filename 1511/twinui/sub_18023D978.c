/*
 * XREFs of sub_18023D978 @ 0x18023D978
 * Callers:
 *     sub_1802447B0 @ 0x1802447B0 (sub_1802447B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180247374 @ 0x180247374 (sub_180247374.c)
 *     sub_18025462C @ 0x18025462C (sub_18025462C.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023D978(__int64 a1)
{
  _QWORD *v1; // rbp
  bool v3; // zf
  bool v4; // bl
  int v5; // r9d
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // ecx
  int v9; // r8d
  char v10; // al
  _BYTE v11[32]; // [rsp+90h] [rbp+90h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A760);
  v3 = *(_DWORD *)(a1 + 48) == 1;
  *v1 = 0LL;
  v4 = v3;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  sub_1800C57DC((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = *(_DWORD *)(a1 + 52);
  v6 = *(_QWORD *)(a1 + 40);
  LOBYTE(v7) = v4;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v9 = sub_18025462C(
         *(_QWORD *)(*(_QWORD *)a1 + 456LL),
         v6,
         v7,
         v5,
         *(_QWORD *)(a1 + 56),
         (unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v9 >= 0 )
    v9 = sub_180258FB4(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v10 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_180247374(v8, (unsigned int)&unk_180659110, v9, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48) == 1);
    v10 = qword_18075F640;
  }
  if ( (v10 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065ABD0);
  sub_1800C57DC((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
}
