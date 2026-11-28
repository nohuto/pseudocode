/*
 * XREFs of sub_180591720 @ 0x180591720
 * Callers:
 *     sub_1805918C0 @ 0x1805918C0 (sub_1805918C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180591944 @ 0x180591944 (sub_180591944.c)
 */

__int64 __fastcall sub_180591720(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), unsigned int a2)
{
  GUID fmtid; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+30h] [rbp-40h]
  LARGE_INTEGER v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-20h]
  LARGE_INTEGER v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp-8h]
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF

  sub_1800F83FC(&v13, 0LL);
  if ( (int)sub_18020E2C0((__int64)&v13, a1, 8u) >= 0 )
  {
    v10.QuadPart = 0LL;
    fmtid = stru_1805F66C0.fmtid;
    v11 = 0LL;
    v12 = 0LL;
    v6 = 5;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    if ( (int)sub_1800F8508(&v13, (__int128 *)&fmtid, &v10) >= 0 )
    {
      v7.QuadPart = 0LL;
      fmtid = (GUID)xmmword_1805F5DC0;
      v8 = 0LL;
      v9 = 0LL;
      v6 = 21;
      sub_1800C57DC((__int64)&v7);
      v8 = -1LL;
      v9 = -1LL;
      sub_1800F8508(&v13, (__int128 *)&fmtid, &v7);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180591944)(
        (LARGE_INTEGER)v10.QuadPart,
        (LARGE_INTEGER)v7.QuadPart,
        a2);
      sub_1800C57DC((__int64)&v7);
    }
    sub_1800C57DC((__int64)&v10);
  }
  return sub_1800F83B0(&v13);
}
