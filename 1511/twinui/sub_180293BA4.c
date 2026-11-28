/*
 * XREFs of sub_180293BA4 @ 0x180293BA4
 * Callers:
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180294910 @ 0x180294910 (sub_180294910.c)
 */

__int64 __fastcall sub_180293BA4(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // r8
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_180294910();
  *(_QWORD *)(a1 + 8) = *v6;
  sub_180007414((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a4;
  result = a1;
  *(_QWORD *)a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a4 + 8) = 1;
  return result;
}
