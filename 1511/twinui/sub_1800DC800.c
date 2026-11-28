/*
 * XREFs of sub_1800DC800 @ 0x1800DC800
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC800(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_OWORD *)(a1 + 96) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 24);
  result = 0LL;
  *(_BYTE *)(a1 + 92) = 1;
  return result;
}
