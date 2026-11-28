/*
 * XREFs of sub_180234008 @ 0x180234008
 * Callers:
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 * Callees:
 *     sub_180233CDC @ 0x180233CDC (sub_180233CDC.c)
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 *     sub_180234E98 @ 0x180234E98 (sub_180234E98.c)
 */

__int64 __fastcall sub_180234008(__int64 ***a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  char v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v6 = **a1;
  v7 = sub_180233CDC((__int64)a1, v6, (_QWORD *)v6[1], a3, a4);
  sub_180234E98(a1);
  v6[1] = (__int64)v7;
  *(_QWORD *)v7[1] = v7;
  v8 = sub_180233E74(a1, (__int64)v11, (_DWORD *)**a1 + 4, **a1);
  v9 = *(_QWORD *)v8;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v8 + 8);
  result = a2;
  *(_QWORD *)a2 = v9;
  return result;
}
