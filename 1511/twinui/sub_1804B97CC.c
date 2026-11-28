/*
 * XREFs of sub_1804B97CC @ 0x1804B97CC
 * Callers:
 *     sub_1804B931C @ 0x1804B931C (sub_1804B931C.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804B971C @ 0x1804B971C (sub_1804B971C.c)
 */

__int64 __fastcall sub_1804B97CC(__int64 a1)
{
  sub_1804B971C((_QWORD *)a1);
  *(_QWORD *)a1 = &off_180697910;
  *(_QWORD *)(a1 + 8) = off_1806976B8;
  *(_QWORD *)(a1 + 16) = off_180697728;
  *(_QWORD *)(a1 + 32) = off_1806978E0;
  *(_QWORD *)(a1 + 40) = off_1806978C0;
  *(_QWORD *)(a1 + 48) = off_1806979D0;
  *(_QWORD *)(a1 + 56) = off_180697640;
  *(_QWORD *)(a1 + 80) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_OWORD *)(a1 + 232) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  memset((void *)(a1 + 152), 0, 0x48uLL);
  return a1;
}
