/*
 * XREFs of sub_1801F8C10 @ 0x1801F8C10
 * Callers:
 *     sub_1801F7320 @ 0x1801F7320 (sub_1801F7320.c)
 * Callees:
 *     sub_1801F90BC @ 0x1801F90BC (sub_1801F90BC.c)
 */

__int64 __fastcall sub_1801F8C10(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rsi
  __int64 result; // rax

  v5 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658400;
  sub_1801F90BC(a1 + 8);
  *(_QWORD *)(a1 + 184) = a3;
  *(_QWORD *)a1 = off_18069C070;
  *v5 = &off_18065EF90;
  *(_QWORD *)(a1 + 72) = off_18065E278;
  *(_QWORD *)(a1 + 128) = off_1806601F0;
  *(_QWORD *)(a1 + 136) = off_18065E958;
  *(_QWORD *)(a1 + 144) = off_18065DAC0;
  *(_QWORD *)(a1 + 152) = off_18065F418;
  *(_QWORD *)(a1 + 160) = off_18065E9C0;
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
  *(_QWORD *)(a1 + 264) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a1 + 232) = v5;
  return result;
}
