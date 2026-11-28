/*
 * XREFs of sub_18005B47C @ 0x18005B47C
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_180299800 @ 0x180299800 (sub_180299800.c)
 *     sub_1803C86C4 @ 0x1803C86C4 (sub_1803C86C4.c)
 *     sub_1804960C4 @ 0x1804960C4 (sub_1804960C4.c)
 *     sub_18049616C @ 0x18049616C (sub_18049616C.c)
 *     sub_18049663C @ 0x18049663C (sub_18049663C.c)
 *     sub_18054237C @ 0x18054237C (sub_18054237C.c)
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 * Callees:
 *     sub_18005B3C4 @ 0x18005B3C4 (sub_18005B3C4.c)
 *     sub_1800A4ED8 @ 0x1800A4ED8 (sub_1800A4ED8.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18005B47C(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8

  *(_QWORD *)a1 = &off_18060B378;
  LOBYTE(a4) = 1;
  sub_1800A4ED8(a1 + 8, a1, 0LL, a4);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v6 = *(_QWORD *)(a2[6] + 40LL);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 96) = v6;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 136) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  sub_18005B3C4(a1, a2);
  return a1;
}
