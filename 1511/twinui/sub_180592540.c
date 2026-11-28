/*
 * XREFs of sub_180592540 @ 0x180592540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 *     sub_180592C1C @ 0x180592C1C (sub_180592C1C.c)
 */

__int64 __fastcall sub_180592540(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  HKEY v9; // [rsp+40h] [rbp+18h] BYREF

  unknown_libname_1(&v9);
  v7 = sub_180592C1C(v5, v4, v6, &v9);
  if ( v7 >= 0 )
  {
    v7 = sub_18013FA7C((__int64)v9, 0LL);
    if ( v7 >= 0 )
      v7 = sub_180571EA0(v9, 0LL, (const WCHAR *)L"Modified", (BYTE *)(a3 + 136));
  }
  sub_1800B1F58(&v9);
  return (unsigned int)v7;
}
