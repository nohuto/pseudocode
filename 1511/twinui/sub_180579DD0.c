/*
 * XREFs of sub_180579DD0 @ 0x180579DD0
 * Callers:
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 */

bool __fastcall sub_180579DD0(__int64 a1)
{
  bool v2; // si
  __int128 v4; // [rsp+30h] [rbp-40h] BYREF
  int v5; // [rsp+40h] [rbp-30h]
  LARGE_INTEGER v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+58h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp-10h]
  __int64 v9; // [rsp+80h] [rbp+10h] BYREF

  v2 = 0;
  sub_1800F83FC(&v9, 0LL);
  sub_18004DAB0(&v9);
  if ( (*(int (__fastcall **)(__int64, __int128 *, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         &xmmword_18063D290,
         1LL,
         8LL,
         &stru_1805F6738,
         &v9) >= 0 )
  {
    v6.QuadPart = 0LL;
    v4 = xmmword_18063D290;
    v7 = 0LL;
    v8 = 0LL;
    v5 = 11;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (int)sub_1800F8508(&v9, &v4, &v6) >= 0 )
      v2 = sub_180203DE4((const WCHAR **)&v6, (const WCHAR *)L".settingcontent-ms", -1) == 2;
    sub_1800C57DC((__int64)&v6);
  }
  sub_1800F83B0(&v9);
  return v2;
}
