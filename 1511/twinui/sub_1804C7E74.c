/*
 * XREFs of sub_1804C7E74 @ 0x1804C7E74
 * Callers:
 *     sub_1804C7690 @ 0x1804C7690 (sub_1804C7690.c)
 *     sub_1804C7950 @ 0x1804C7950 (sub_1804C7950.c)
 *     sub_1804C7980 @ 0x1804C7980 (sub_1804C7980.c)
 *     sub_1804C7AB0 @ 0x1804C7AB0 (sub_1804C7AB0.c)
 *     sub_1804C7AD0 @ 0x1804C7AD0 (sub_1804C7AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

__int64 __fastcall sub_1804C7E74(__int64 a1)
{
  bool v2; // zf
  BOOL v3; // eax
  int v4; // r9d
  BOOL v5; // eax
  int v6; // r8d
  int v7; // eax
  _DWORD v9[60]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v9, 0, sizeof(v9));
  sub_1801F2170((__int64)v9, *(const wchar_t **)(a1 + 24));
  sub_1801F2170((__int64)&v9[4], *(const wchar_t **)(a1 + 48));
  v9[10] = *(_DWORD *)(a1 + 72);
  v9[8] = 16;
  v9[9] = 1;
  sub_1801F2170((__int64)&v9[12], (const wchar_t *)(a1 + 112));
  v2 = *(_BYTE *)(a1 + 16) == 0;
  v9[18] = *(_DWORD *)(a1 + 104);
  v9[22] = *(_DWORD *)(a1 + 108);
  v9[26] = *(_DWORD *)(a1 + 100);
  v9[30] = *(_DWORD *)(a1 + 80);
  v9[34] = *(_DWORD *)(a1 + 88);
  v9[38] = *(_DWORD *)(a1 + 92);
  v3 = !v2;
  v9[16] = v4;
  v2 = *(_BYTE *)(a1 + 96) == 0;
  v9[42] = v3;
  v9[46] = *(_DWORD *)(a1 + 76);
  v5 = !v2;
  v9[17] = v6;
  v2 = *(_BYTE *)(a1 + 97) == 0;
  v9[50] = v5;
  v9[20] = v4;
  v9[54] = !v2;
  v7 = *(_DWORD *)(a1 + 84);
  v9[21] = v6;
  v9[24] = v4;
  v9[25] = v6;
  v9[28] = v4;
  v9[29] = v6;
  v9[32] = v4;
  v9[33] = v6;
  v9[36] = v4;
  v9[37] = v6;
  v9[40] = v4;
  v9[41] = v6;
  v9[44] = v4;
  v9[45] = v6;
  v9[48] = v4;
  v9[49] = v6;
  v9[52] = v4;
  v9[53] = v6;
  v9[56] = v4;
  v9[57] = v6;
  v9[58] = v7;
  WinSqmAddToStreamEx(0LL, 10793LL, 15LL, v9, 0);
  return 0LL;
}
