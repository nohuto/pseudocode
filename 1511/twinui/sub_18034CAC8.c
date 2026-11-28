/*
 * XREFs of sub_18034CAC8 @ 0x18034CAC8
 * Callers:
 *     sub_18034D2DC @ 0x18034D2DC (sub_18034D2DC.c)
 * Callees:
 *     sub_180348FD0 @ 0x180348FD0 (sub_180348FD0.c)
 */

__int64 __fastcall sub_18034CAC8(__int64 a1, int a2, char a3)
{
  sub_180348FD0(a1);
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = off_180676DE8;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)(a1 + 56) = a3;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 68) = 31LL;
  *(_BYTE *)(a1 + 88) = 0;
  return a1;
}
