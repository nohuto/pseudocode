/*
 * XREFs of sub_1800F5F44 @ 0x1800F5F44
 * Callers:
 *     sub_18013E82C @ 0x18013E82C (sub_18013E82C.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_180144B58 @ 0x180144B58 (sub_180144B58.c)
 */

__int64 __fastcall sub_1800F5F44(__int64 a1)
{
  sub_180144B58();
  *(_QWORD *)a1 = off_180607258;
  *(_QWORD *)(a1 + 16) = off_180604960;
  *(_QWORD *)(a1 + 24) = off_1806081C0;
  *(_QWORD *)(a1 + 64) = off_180605390;
  *(_QWORD *)(a1 + 72) = off_1806081A0;
  *(_QWORD *)(a1 + 80) = off_1806072A8;
  *(_QWORD *)(a1 + 88) = off_180608180;
  *(_QWORD *)(a1 + 96) = off_180607280;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 112));
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
