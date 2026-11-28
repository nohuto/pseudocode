/*
 * XREFs of sub_180597AE8 @ 0x180597AE8
 * Callers:
 *     sub_180597A1C @ 0x180597A1C (sub_180597A1C.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_180597AE8(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_1806A0E00;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  result = a1;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  return result;
}
