/*
 * XREFs of sub_18023C704 @ 0x18023C704
 * Callers:
 *     sub_180244650 @ 0x180244650 (sub_180244650.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18024741C @ 0x18024741C (sub_18024741C.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_1802578BC @ 0x1802578BC (sub_1802578BC.c)
 */

void __fastcall sub_18023C704(__int64 *a1)
{
  _QWORD *v1; // rbp
  int v3; // r9d
  __int64 v4; // r8
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  char v14; // al
  _BYTE v15[48]; // [rsp+B0h] [rbp+B0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659790);
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  sub_1800C57DC((__int64)(v1 + 3));
  v3 = *((_DWORD *)a1 + 21);
  v4 = a1[9];
  v5 = *((_DWORD *)a1 + 20);
  v6 = *(_QWORD *)(*a1 + 456);
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
  v8 = sub_180253FDC(v6, v5, v4, v3, (__int64)(v1 + 3));
  if ( v8 >= 0 )
  {
    *v1 = 0LL;
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    sub_1800C57DC((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
    v9 = *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v10 = a1[5];
    v11 = a1[1];
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
    v8 = sub_1802578BC(v11, v10, v9, (unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
    if ( v8 >= 0 )
    {
      v12 = sub_18025155C(*(_QWORD *)(*a1 + 216), 1, (int)L"GET", *v1, 0LL, 0, a1[1], 0);
      v8 = v12;
      if ( (qword_18075F640 & 8) != 0 )
        sub_180247934(v13, &unk_18065B240, &pszDefault, *v1, v12);
    }
    sub_1800C57DC((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
  }
  v14 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_18024741C(v7, &unk_180659AD0, (unsigned int)v8, a1[1], a1[5]);
    v14 = qword_18075F640;
  }
  if ( (v14 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B000);
  sub_1800C57DC((__int64)(v1 + 3));
}
