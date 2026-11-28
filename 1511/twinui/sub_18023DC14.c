/*
 * XREFs of sub_18023DC14 @ 0x18023DC14
 * Callers:
 *     sub_1802447E0 @ 0x1802447E0 (sub_1802447E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1802475DC @ 0x1802475DC (sub_1802475DC.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_1802578BC @ 0x1802578BC (sub_1802578BC.c)
 */

void __fastcall sub_18023DC14(__int64 a1)
{
  _QWORD *v1; // rbp
  int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // rcx
  int v6; // edx
  int v7; // edx
  int v8; // ecx
  int v9; // edi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // [rsp+50h] [rbp+50h]
  _BYTE v17[48]; // [rsp+C0h] [rbp+C0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AEB0);
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  sub_1800C57DC((__int64)(v1 + 3));
  v3 = *(_DWORD *)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 456LL);
  v16 = *(_QWORD *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 80);
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
  v9 = sub_180254284(v5, v6, v4, v3, v16, (__int64)(v1 + 3));
  if ( v9 >= 0 )
  {
    *v1 = 0LL;
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    sub_1800C57DC((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
    v10 = *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v11 = *(_QWORD *)(a1 + 40);
    v12 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
    v9 = sub_1802578BC(v12, v11, v10, (unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
    if ( v9 >= 0 )
    {
      v13 = sub_18025155C(*(_QWORD *)(*(_QWORD *)a1 + 216LL), 1, (int)L"GET", *v1, 0LL, 0, *(_QWORD *)(a1 + 8), 0);
      v9 = v13;
      if ( (qword_18075F640 & 8) != 0 )
        sub_180247934(v14, &unk_18065B240, &pszDefault, *v1, v13);
    }
    sub_1800C57DC((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
  }
  v15 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_1802475DC(v8, v7, v9, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 80));
    v15 = qword_18075F640;
  }
  if ( (v15 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B330);
  sub_1800C57DC((__int64)(v1 + 3));
}
