/*
 * XREFs of sub_180557938 @ 0x180557938
 * Callers:
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 */

bool __fastcall sub_180557938(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  bool v2; // di
  __int128 v5; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+30h] [rbp-30h]
  LARGE_INTEGER v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]
  __int64 v10; // [rsp+78h] [rbp+18h] BYREF

  v10 = a2;
  v2 = 0;
  v7.QuadPart = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800F83FC(&v10, 0LL);
  if ( (int)sub_18020E2C0((__int64)&v10, a1, 8u) >= 0 )
  {
    v6 = 108;
    v5 = xmmword_1806A6A38;
    sub_1800C57DC((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)sub_1800F8508(&v10, &v5, &v7) >= 0 )
      v2 = sub_180203DE4((const WCHAR **)&v7, (const WCHAR *)L"SkyDrive", -1) == 2;
  }
  sub_1800F83B0(&v10);
  sub_1800C57DC((__int64)&v7);
  return v2;
}
