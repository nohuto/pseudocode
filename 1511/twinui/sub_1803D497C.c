/*
 * XREFs of sub_1803D497C @ 0x1803D497C
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_1803D42B0 @ 0x1803D42B0 (sub_1803D42B0.c)
 *     sub_1803D4470 @ 0x1803D4470 (sub_1803D4470.c)
 *     sub_1803DC450 @ 0x1803DC450 (sub_1803DC450.c)
 */

__int64 __fastcall sub_1803D497C(__int64 **a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v6 = **a1;
  v7 = sub_1803D42B0((__int64)a1, (_QWORD *)v6, *(_QWORD **)(v6 + 8), a3, a4);
  sub_1803DC450(a1, 1LL);
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)v7[1] = v7;
  v8 = sub_1803D4470(a1, (__int64)v11, (_QWORD *)(**a1 + 16), **a1);
  v9 = *(_QWORD *)v8;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v8 + 8);
  result = a2;
  *(_QWORD *)a2 = v9;
  return result;
}
