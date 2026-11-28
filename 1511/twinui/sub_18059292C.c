/*
 * XREFs of sub_18059292C @ 0x18059292C
 * Callers:
 *     sub_180592690 @ 0x180592690 (sub_180592690.c)
 *     sub_1805926E0 @ 0x1805926E0 (sub_1805926E0.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180592D50 @ 0x180592D50 (sub_180592D50.c)
 */

__int64 __fastcall sub_18059292C(HKEY a1, __int64 a2, const WCHAR *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  LSTATUS v6; // ebx
  HKEY hkey; // [rsp+30h] [rbp+8h] BYREF

  hkey = a1;
  unknown_libname_1(&hkey);
  v6 = sub_180592D50(v5, v4, &hkey);
  if ( v6 >= 0 )
    v6 = SHDeleteKeyW(hkey, a3);
  sub_1800B1F58(&hkey);
  return (unsigned int)v6;
}
