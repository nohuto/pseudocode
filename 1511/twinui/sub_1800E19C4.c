/*
 * XREFs of sub_1800E19C4 @ 0x1800E19C4
 * Callers:
 *     sub_18013C64C @ 0x18013C64C (sub_18013C64C.c)
 * Callees:
 *     sub_180144230 @ 0x180144230 (sub_180144230.c)
 */

__int64 __fastcall sub_1800E19C4(__int64 a1)
{
  sub_180144230();
  *(_QWORD *)a1 = off_180606D30;
  *(_QWORD *)(a1 + 16) = off_180604210;
  *(_QWORD *)(a1 + 24) = off_180607AE0;
  *(_QWORD *)(a1 + 64) = off_180605628;
  *(_QWORD *)(a1 + 72) = off_180607AC0;
  *(_QWORD *)(a1 + 80) = off_180607B00;
  *(_QWORD *)(a1 + 88) = off_180607AA0;
  *(_QWORD *)(a1 + 96) = off_180606D58;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  return a1;
}
