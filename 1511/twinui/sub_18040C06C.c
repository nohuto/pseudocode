/*
 * XREFs of sub_18040C06C @ 0x18040C06C
 * Callers:
 *     sub_180407110 @ 0x180407110 (sub_180407110.c)
 * Callees:
 *     sub_18040D184 @ 0x18040D184 (sub_18040D184.c)
 *     sub_180413A44 @ 0x180413A44 (sub_180413A44.c)
 */

__int64 __fastcall sub_18040C06C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rsi
  int v9; // eax

  v5 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658400;
  sub_18040D184(a1 + 8);
  *(_DWORD *)(a1 + 192) = a4;
  *(_QWORD *)a1 = off_180690EE0;
  *(_QWORD *)(a1 + 184) = a3;
  *v5 = &off_180685150;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 72) = off_1806852D8;
  *(_DWORD *)(a1 + 228) = 1;
  *(_QWORD *)(a1 + 128) = off_1806852B8;
  *(_QWORD *)(a1 + 136) = off_180685270;
  *(_QWORD *)(a1 + 144) = off_180685250;
  *(_QWORD *)(a1 + 152) = off_180685230;
  *(_QWORD *)(a1 + 160) = off_180685210;
  *(_DWORD *)(a1 + 196) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 2;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 2;
  *(_WORD *)(a1 + 240) = 1;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  sub_180413A44(a1 + 232);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a2;
  v9 = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 232) = v5;
  *(_DWORD *)(a1 + 288) = v9;
  return a1;
}
