/*
 * XREFs of sub_180463358 @ 0x180463358
 * Callers:
 *     sub_1804626B0 @ 0x1804626B0 (sub_1804626B0.c)
 * Callees:
 *     sub_180463774 @ 0x180463774 (sub_180463774.c)
 *     sub_180465084 @ 0x180465084 (sub_180465084.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180463358(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v8; // rsi

  *(_QWORD *)a1 = &off_180658400;
  v8 = (_QWORD *)(a1 + 8);
  sub_180463774(a1 + 8);
  *(_QWORD *)a1 = off_180690EE0;
  *v8 = &off_180690EE8;
  *(_QWORD *)(a1 + 72) = off_180690E78;
  *(_QWORD *)(a1 + 128) = off_180690EC0;
  *(_QWORD *)(a1 + 136) = off_180690E10;
  *(_QWORD *)(a1 + 144) = off_180690E58;
  *(_QWORD *)(a1 + 152) = off_180690FA8;
  *(_QWORD *)(a1 + 160) = off_180690FC8;
  *(_QWORD *)(a1 + 184) = a3;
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
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  sub_180465084(a1 + 232);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 312) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 232) = v8;
  return a1;
}
