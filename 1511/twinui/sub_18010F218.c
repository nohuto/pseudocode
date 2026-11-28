/*
 * XREFs of sub_18010F218 @ 0x18010F218
 * Callers:
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 *     sub_18059B2C8 @ 0x18059B2C8 (sub_18059B2C8.c)
 * Callees:
 *     sub_18010F570 @ 0x18010F570 (sub_18010F570.c)
 */

__int64 __fastcall sub_18010F218(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  sub_18010F570();
  *(_QWORD *)a1 = off_18060B850;
  *(_QWORD *)(a1 + 8) = off_18060B7D8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = *a3;
  *(_DWORD *)(a1 + 52) = a3[1];
  *(_DWORD *)(a1 + 56) = a3[2];
  *(_DWORD *)(a1 + 60) = a3[3];
  *(_DWORD *)(a1 + 64) = *a4;
  *(_DWORD *)(a1 + 68) = a4[1];
  *(_DWORD *)(a1 + 72) = a4[2];
  *(_DWORD *)(a1 + 76) = a4[3];
  result = a1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
