/*
 * XREFs of sub_18023CBC4 @ 0x18023CBC4
 * Callers:
 *     sub_180244690 @ 0x180244690 (sub_180244690.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18024728C @ 0x18024728C (sub_18024728C.c)
 *     sub_180254F6C @ 0x180254F6C (sub_180254F6C.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023CBC4(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // r9
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  char v9; // al
  _BYTE v10[32]; // [rsp+A0h] [rbp+A0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BC90);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  sub_1800C57DC((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v8 = sub_180254F6C(*(_QWORD *)(*(_QWORD *)a1 + 456LL), v5, v4, v3, (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v8 >= 0 )
    v8 = sub_180258FB4(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v9 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_18024728C(v7, v6, v8, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 56));
    v9 = qword_18075F640;
  }
  if ( (v9 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659A20);
  sub_1800C57DC((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
}
