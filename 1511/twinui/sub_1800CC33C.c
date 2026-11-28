/*
 * XREFs of sub_1800CC33C @ 0x1800CC33C
 * Callers:
 *     sub_1800CAF6C @ 0x1800CAF6C (sub_1800CAF6C.c)
 * Callees:
 *     sub_1800CC83C @ 0x1800CC83C (sub_1800CC83C.c)
 */

__int64 __fastcall sub_1800CC33C(__int64 a1)
{
  signed __int32 v2; // eax

  sub_1800CC83C();
  *(_QWORD *)a1 = off_1805F2C18;
  *(_QWORD *)(a1 + 32) = off_1805F2BB0;
  *(_QWORD *)(a1 + 40) = off_1805F2B90;
  *(_QWORD *)(a1 + 80) = off_1805F2B70;
  *(_QWORD *)(a1 + 88) = off_1805F2B48;
  *(_QWORD *)(a1 + 96) = off_1805F2B08;
  *(_QWORD *)(a1 + 104) = off_1805F2AC0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 176), 0, 0);
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 0;
  v2 = _InterlockedExchangeAdd(&dword_18075A1E4, 1u);
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 244) = v2 + 1;
  return a1;
}
