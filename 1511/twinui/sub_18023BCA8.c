/*
 * XREFs of sub_18023BCA8 @ 0x18023BCA8
 * Callers:
 *     sub_1802445C0 @ 0x1802445C0 (sub_1802445C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180247374 @ 0x180247374 (sub_180247374.c)
 *     sub_180253EBC @ 0x180253EBC (sub_180253EBC.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023BCA8(__int64 a1)
{
  _QWORD *v1; // rbp
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ecx
  int v7; // r8d
  char v8; // al
  __int64 v9; // [rsp+70h] [rbp+0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B170);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  v3 = *(_DWORD *)(a1 + 48) == 1;
  sub_1800C57DC((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
  v4 = *(_QWORD *)(a1 + 40);
  LOBYTE(v5) = v3;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v7 = sub_180253EBC(*(_QWORD *)(*(_QWORD *)a1 + 456LL), v4, v5, (unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v7 >= 0 )
    v7 = sub_180258FB4(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v8 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_180247374(v6, (unsigned int)&unk_18065A410, v7, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48));
    v8 = qword_18075F640;
  }
  if ( (v8 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B3D0);
  sub_1800C57DC((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
}
