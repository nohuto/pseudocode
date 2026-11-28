/*
 * XREFs of sub_1804877B4 @ 0x1804877B4
 * Callers:
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804877B4(__int64 a1, _DWORD *a2)
{
  LSTATUS v3; // ebx
  HKEY v5; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v5 = 0LL;
  v3 = sub_1804884E4(a1, 131097LL, &v5);
  if ( v3 >= 0 )
    v3 = sub_180113F18(v5, 0LL, (const WCHAR *)L"LastSort", a2);
  sub_1800B1F58(&v5);
  return (unsigned int)v3;
}
