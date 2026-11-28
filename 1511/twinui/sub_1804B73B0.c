/*
 * XREFs of sub_1804B73B0 @ 0x1804B73B0
 * Callers:
 *     sub_1804B7290 @ 0x1804B7290 (sub_1804B7290.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1804B7144 @ 0x1804B7144 (sub_1804B7144.c)
 */

__int64 __fastcall sub_1804B73B0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *v10[4]; // [rsp+40h] [rbp-28h] BYREF

  memset(v10, 0, 24);
  sub_1800C5F00(v10, L"%s%u", L"eApplicationAccountCommandLink", (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = sub_1804B7144(a1, a3, a4, (__int64)v10[0], &v9);
  sub_1800C57DC((__int64)v10);
  return (unsigned int)a2;
}
