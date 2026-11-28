/*
 * XREFs of sub_1800D9D30 @ 0x1800D9D30
 * Callers:
 *     sub_18013BABC @ 0x18013BABC (sub_18013BABC.c)
 *     sub_18048BAB4 @ 0x18048BAB4 (sub_18048BAB4.c)
 * Callees:
 *     sub_180144828 @ 0x180144828 (sub_180144828.c)
 */

__int64 __fastcall sub_1800D9D30(__int64 a1)
{
  sub_180144828();
  *(_QWORD *)a1 = off_180607078;
  *(_QWORD *)(a1 + 32) = off_180604688;
  *(_QWORD *)(a1 + 40) = off_180607F00;
  *(_QWORD *)(a1 + 80) = off_180605868;
  *(_QWORD *)(a1 + 104) = off_1806070C8;
  *(_QWORD *)(a1 + 112) = off_180607EC0;
  *(_QWORD *)(a1 + 120) = off_180607F20;
  *(_QWORD *)(a1 + 128) = off_180607EE0;
  *(_QWORD *)(a1 + 136) = off_1806070A0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 196) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  InitOnceInitialize((PINIT_ONCE)(a1 + 176));
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  return a1;
}
