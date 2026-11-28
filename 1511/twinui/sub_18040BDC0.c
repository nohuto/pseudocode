/*
 * XREFs of sub_18040BDC0 @ 0x18040BDC0
 * Callers:
 *     sub_180406FF0 @ 0x180406FF0 (sub_180406FF0.c)
 * Callees:
 *     sub_18040D004 @ 0x18040D004 (sub_18040D004.c)
 */

__int64 __fastcall sub_18040BDC0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rsi
  __int64 result; // rax

  v5 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658400;
  sub_18040D004(a1 + 8);
  *(_QWORD *)(a1 + 184) = a3;
  *(_QWORD *)a1 = off_180690EE0;
  *v5 = &off_180685610;
  *(_QWORD *)(a1 + 72) = off_1806855C8;
  *(_QWORD *)(a1 + 128) = off_1806855A8;
  *(_QWORD *)(a1 + 136) = off_180685560;
  *(_QWORD *)(a1 + 144) = off_180685540;
  *(_QWORD *)(a1 + 152) = off_180685520;
  *(_QWORD *)(a1 + 160) = off_180685500;
  *(_DWORD *)(a1 + 192) = a4;
  *(_DWORD *)(a1 + 196) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 2;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 2;
  *(_DWORD *)(a1 + 228) = 1;
  *(_WORD *)(a1 + 240) = 1;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a1 + 232) = v5;
  return result;
}
