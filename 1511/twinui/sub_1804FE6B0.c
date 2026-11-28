/*
 * XREFs of sub_1804FE6B0 @ 0x1804FE6B0
 * Callers:
 *     sub_1804FE010 @ 0x1804FE010 (sub_1804FE010.c)
 * Callees:
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1804FEA30 @ 0x1804FEA30 (sub_1804FEA30.c)
 */

__int64 __fastcall sub_1804FE6B0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rsi
  __int64 result; // rax

  v5 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658400;
  sub_1804FEA30(a1 + 8);
  *(_QWORD *)(a1 + 184) = a3;
  *(_QWORD *)a1 = off_18069C070;
  *(_DWORD *)(a1 + 192) = a4;
  *v5 = &off_18069BFB0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 72) = off_18069BF68;
  *(_DWORD *)(a1 + 228) = 1;
  *(_QWORD *)(a1 + 128) = off_18069C100;
  *(_QWORD *)(a1 + 136) = off_18069C0B8;
  *(_QWORD *)(a1 + 144) = off_18069C098;
  *(_QWORD *)(a1 + 152) = off_18069C078;
  *(_QWORD *)(a1 + 160) = off_18069C120;
  *(_DWORD *)(a1 + 196) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 2;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 2;
  *(_WORD *)(a1 + 248) = 1;
  *(_QWORD *)(a1 + 232) = off_18069C398;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  sub_1800B2E90(0x1000u, 0, (HANDLE *)(a1 + 272));
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 344) = *(_DWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a1 + 240) = v5;
  return result;
}
