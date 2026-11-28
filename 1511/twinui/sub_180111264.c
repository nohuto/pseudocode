/*
 * XREFs of sub_180111264 @ 0x180111264
 * Callers:
 *     sub_18013A96C @ 0x18013A96C (sub_18013A96C.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18011187C @ 0x18011187C (sub_18011187C.c)
 *     sub_180143C7C @ 0x180143C7C (sub_180143C7C.c)
 *     sub_180144460 @ 0x180144460 (sub_180144460.c)
 */

__int64 __fastcall sub_180111264(__int64 a1)
{
  _QWORD *v2; // rax

  sub_180144460();
  *(_QWORD *)a1 = off_180606C90;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 32) = off_180604140;
  *(_QWORD *)(a1 + 40) = off_180607A00;
  *(_QWORD *)(a1 + 80) = off_180603D88;
  *(_QWORD *)(a1 + 88) = off_1806079C0;
  *(_QWORD *)(a1 + 96) = off_180607A20;
  *(_QWORD *)(a1 + 104) = off_1806079E0;
  *(_QWORD *)(a1 + 112) = off_180606CB8;
  *(_QWORD *)(a1 + 120) = off_180606C68;
  *(_QWORD *)(a1 + 128) = off_180605598;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 184));
  *(_DWORD *)(a1 + 192) = _InterlockedIncrement(&dword_18075A1E4);
  *(_DWORD *)(a1 + 196) = _InterlockedIncrement(&dword_18075A1E4);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  v2 = sub_1800C8560();
  sub_18010D3A4(a1 + 224, v2[1], (__int64)"TMCSwitchMode");
  *(_QWORD *)(a1 + 224) = off_18060B440;
  *(_BYTE *)(a1 + 544) = 0;
  *(_DWORD *)(a1 + 552) = -1;
  *(_DWORD *)(a1 + 548) = -1;
  *(_DWORD *)(a1 + 560) = -1;
  *(_DWORD *)(a1 + 556) = -1;
  *(_DWORD *)(a1 + 564) = -1;
  sub_180143C7C(a1 + 548);
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 568));
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_BYTE *)(a1 + 648) = sub_18011187C(a1);
  *(_DWORD *)(a1 + 652) = _InterlockedIncrement(&dword_18075A1E4);
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 656));
  *(_DWORD *)(a1 + 704) = -1;
  unknown_libname_1((_QWORD *)(a1 + 712));
  return a1;
}
