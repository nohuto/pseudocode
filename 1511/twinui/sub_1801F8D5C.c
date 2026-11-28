/*
 * XREFs of sub_1801F8D5C @ 0x1801F8D5C
 * Callers:
 *     sub_1801F73B0 @ 0x1801F73B0 (sub_1801F73B0.c)
 * Callees:
 *     sub_1801F917C @ 0x1801F917C (sub_1801F917C.c)
 */

__int64 __fastcall sub_1801F8D5C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rsi
  __int64 result; // rax

  v5 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658400;
  sub_1801F917C(a1 + 8);
  *(_QWORD *)(a1 + 184) = a3;
  *(_QWORD *)a1 = off_18069C070;
  *v5 = &off_18065FD90;
  *(_QWORD *)(a1 + 72) = off_1806600C8;
  *(_QWORD *)(a1 + 128) = off_18065F970;
  *(_QWORD *)(a1 + 136) = off_18065F3D0;
  *(_QWORD *)(a1 + 144) = off_18065EBA8;
  *(_QWORD *)(a1 + 152) = off_18065EAA8;
  *(_QWORD *)(a1 + 160) = off_18065DBE8;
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
  *(_BYTE *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a1 + 232) = v5;
  return result;
}
