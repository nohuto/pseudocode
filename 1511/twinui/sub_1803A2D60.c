/*
 * XREFs of sub_1803A2D60 @ 0x1803A2D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A3000 @ 0x1803A3000 (sub_1803A3000.c)
 *     sub_1803A3144 @ 0x1803A3144 (sub_1803A3144.c)
 *     sub_1803A338C @ 0x1803A338C (sub_1803A338C.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 *     sub_18057D558 @ 0x18057D558 (sub_18057D558.c)
 */

ULONGLONG __fastcall sub_1803A2D60(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rsi
  _DWORD *v7; // rax
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rax
  int v11; // edi
  unsigned int *v12; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF
  int v16; // [rsp+6Ch] [rbp+24h]

  v3 = *(_QWORD *)(a1 + 40);
  v7 = (_DWORD *)sub_1803A3144(a1, &v15, a2);
  v9 = v7[1];
  LODWORD(v14) = *v7;
  v8 = v14;
  HIDWORD(v14) = v9;
  v10 = sub_18057CF28(v3, 1LL);
  v11 = v9 - *(_DWORD *)(a1 + 160);
  v15 = v8 + v10 - *(_DWORD *)(a1 + 156);
  v16 = v11 + HIDWORD(v10);
  *(_QWORD *)(a1 + 156) = v14;
  v12 = (unsigned int *)sub_1803A3000(a1, &v14, &v15);
  sub_18057D558(v3, 1LL, *v12, v12[1]);
  sub_1803A338C(a1);
  return sub_1802C9E80((__int64 *)a1, a2, a3);
}
