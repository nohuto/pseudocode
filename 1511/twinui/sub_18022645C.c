/*
 * XREFs of sub_18022645C @ 0x18022645C
 * Callers:
 *     sub_180225BA4 @ 0x180225BA4 (sub_180225BA4.c)
 * Callees:
 *     sub_1802260FC @ 0x1802260FC (sub_1802260FC.c)
 */

__int64 __fastcall sub_18022645C(__int64 a1)
{
  __int64 result; // rax

  sub_1802260FC((_QWORD *)a1);
  *(_QWORD *)(a1 + 288) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 296));
  *(_QWORD *)a1 = &off_180662F90;
  *(_QWORD *)(a1 + 8) = off_180662FD0;
  *(_QWORD *)(a1 + 16) = off_180662FF0;
  *(_QWORD *)(a1 + 24) = off_180663028;
  *(_QWORD *)(a1 + 32) = off_180663060;
  *(_QWORD *)(a1 + 40) = off_180663080;
  *(_QWORD *)(a1 + 72) = off_1806630A8;
  *(_QWORD *)(a1 + 80) = off_180663108;
  *(_QWORD *)(a1 + 88) = off_180663120;
  *(_QWORD *)(a1 + 120) = off_180663138;
  *(_QWORD *)(a1 + 128) = off_180663190;
  *(_QWORD *)(a1 + 136) = off_1806631C8;
  *(_QWORD *)(a1 + 144) = off_180663208;
  *(_QWORD *)(a1 + 152) = off_180663258;
  *(_QWORD *)(a1 + 208) = off_1806632A0;
  *(_QWORD *)(a1 + 216) = off_1806632D8;
  *(_QWORD *)(a1 + 224) = off_180663310;
  *(_QWORD *)(a1 + 232) = off_180663348;
  *(_QWORD *)(a1 + 288) = off_180663398;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 328));
  *(_QWORD *)(a1 + 368) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_BYTE *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 392) = 0LL;
  return result;
}
