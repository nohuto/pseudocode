/*
 * XREFs of sub_180235F9C @ 0x180235F9C
 * Callers:
 *     sub_180236360 @ 0x180236360 (sub_180236360.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_180235B8C @ 0x180235B8C (sub_180235B8C.c)
 *     sub_180235D88 @ 0x180235D88 (sub_180235D88.c)
 */

__int64 __fastcall sub_180235F9C(__int64 **a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v6 = **a1;
  v7 = sub_180235B8C((__int64)a1, (_QWORD *)v6, *(_QWORD **)(v6 + 8), a3, a4);
  v8 = a1[1];
  if ( v8 == (__int64 *)0x7FFFFFFFFFFFFFELL )
    sub_18014B608("list<T> too long");
  a1[1] = (__int64 *)((char *)v8 + 1);
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)v7[1] = v7;
  v9 = sub_180235D88(a1, (__int64)v12, **a1 + 16, (_QWORD **)**a1);
  v10 = *(_QWORD *)v9;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v9 + 8);
  result = a2;
  *(_QWORD *)a2 = v10;
  return result;
}
