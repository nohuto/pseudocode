/*
 * XREFs of sub_180392A78 @ 0x180392A78
 * Callers:
 *     sub_1803921E4 @ 0x1803921E4 (sub_1803921E4.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 */

BOOL __fastcall sub_180392A78(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  HWND v8; // rcx

  sub_1800CE5C0((__int64 *)(a1 + 64), a2);
  sub_1800CE5C0((__int64 *)(a1 + 72), a3);
  sub_1800CE5C0((__int64 *)(a1 + 80), a4);
  v8 = *(HWND *)(a1 + 16);
  *(_DWORD *)(a1 + 120) = a5;
  *(_BYTE *)(a1 + 59) = 1;
  return PostMessageW(v8, 0x406u, 0LL, 0LL);
}
