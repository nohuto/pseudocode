/*
 * XREFs of sub_1803047D0 @ 0x1803047D0
 * Callers:
 *     sub_180303708 @ 0x180303708 (sub_180303708.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803047D0(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        LARGE_INTEGER *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-99h] BYREF
  LARGE_INTEGER v11; // [rsp+38h] [rbp-91h] BYREF
  __int64 v12; // [rsp+40h] [rbp-89h]
  __int64 v13; // [rsp+48h] [rbp-81h]
  LARGE_INTEGER v14; // [rsp+50h] [rbp-79h] BYREF
  __int64 v15; // [rsp+58h] [rbp-71h]
  __int64 v16; // [rsp+60h] [rbp-69h]
  LARGE_INTEGER v17; // [rsp+68h] [rbp-61h] BYREF
  __int64 v18; // [rsp+70h] [rbp-59h]
  __int64 v19; // [rsp+78h] [rbp-51h]
  GUID v20; // [rsp+80h] [rbp-49h] BYREF
  int v21; // [rsp+90h] [rbp-39h]
  GUID fmtid; // [rsp+A0h] [rbp-29h] BYREF
  int v23; // [rsp+B0h] [rbp-19h]
  __int128 v24; // [rsp+B4h] [rbp-15h]
  int v25; // [rsp+C4h] [rbp-5h]
  __int128 v26; // [rsp+C8h] [rbp-1h]
  int v27; // [rsp+D8h] [rbp+Fh]

  a2->QuadPart = 0LL;
  a3->QuadPart = 0LL;
  a4->QuadPart = 0LL;
  v23 = 5;
  fmtid = stru_1805F66C0.fmtid;
  v25 = 17;
  v27 = 19;
  v24 = xmmword_1805F5DD8;
  v26 = xmmword_1805F7290;
  sub_1800F83FC(&v10, 0LL);
  v8 = sub_1800F8448((__int64)&v10, a1, 8u, (__int64)&fmtid, 3u);
  if ( v8 >= 0 )
  {
    v17.QuadPart = 0LL;
    v20 = stru_1805F66C0.fmtid;
    v18 = 0LL;
    v19 = 0LL;
    v21 = 5;
    sub_1800C57DC((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v8 = sub_1800F8508(&v10, (__int128 *)&v20, &v17);
    if ( v8 == -2147023728 )
      v8 = 1;
    if ( v8 >= 0 )
    {
      v14.QuadPart = 0LL;
      v20 = (GUID)xmmword_1805F5DD8;
      v15 = 0LL;
      v16 = 0LL;
      v21 = 17;
      sub_1800C57DC((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      v8 = sub_1800F8508(&v10, (__int128 *)&v20, &v14);
      if ( v8 == -2147023728 )
        v8 = 1;
      if ( v8 >= 0 )
      {
        v11.QuadPart = 0LL;
        v20 = (GUID)xmmword_1805F7290;
        v12 = 0LL;
        v13 = 0LL;
        v21 = 19;
        sub_1800C57DC((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        v8 = sub_1800F8508(&v10, (__int128 *)&v20, &v11);
        if ( v8 == -2147023728 )
          v8 = 1;
        if ( v8 >= 0 )
        {
          *a2 = v17;
          *a3 = v14;
          *a4 = v11;
          v17.QuadPart = 0LL;
          v19 = 0LL;
          v18 = 0LL;
          v14.QuadPart = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          v11.QuadPart = 0LL;
          v13 = 0LL;
          v12 = 0LL;
        }
        sub_1800C57DC((__int64)&v11);
      }
      sub_1800C57DC((__int64)&v14);
    }
    sub_1800C57DC((__int64)&v17);
  }
  sub_1800F83B0(&v10);
  return (unsigned int)v8;
}
