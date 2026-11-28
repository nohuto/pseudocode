/*
 * XREFs of sub_1805CB9B8 @ 0x1805CB9B8
 * Callers:
 *     sub_1805CBC0C @ 0x1805CBC0C (sub_1805CBC0C.c)
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805CB9B8(__int64 a1)
{
  _QWORD v3[2]; // [rsp+38h] [rbp-79h] BYREF
  GUID v4; // [rsp+48h] [rbp-69h] BYREF
  int v5; // [rsp+58h] [rbp-59h]
  LARGE_INTEGER v6; // [rsp+68h] [rbp-49h] BYREF
  __int64 v7; // [rsp+70h] [rbp-41h]
  __int64 v8; // [rsp+78h] [rbp-39h]
  __int128 v9; // [rsp+88h] [rbp-29h] BYREF
  int v10; // [rsp+98h] [rbp-19h]
  GUID fmtid; // [rsp+9Ch] [rbp-15h]
  int v12; // [rsp+ACh] [rbp-5h]
  __int128 v13; // [rsp+B0h] [rbp-1h]
  int v14; // [rsp+C0h] [rbp+Fh]
  __int128 v15; // [rsp+C4h] [rbp+13h]
  int v16; // [rsp+D4h] [rbp+23h]
  __int128 v17; // [rsp+D8h] [rbp+27h]
  int v18; // [rsp+E8h] [rbp+37h]

  v10 = 11;
  v9 = xmmword_18063C8F0;
  v12 = 10;
  fmtid = rpkey.fmtid;
  v14 = 2;
  v16 = 21;
  v13 = xmmword_18063C7E8;
  v18 = 17;
  v15 = xmmword_1805F5DC0;
  v17 = xmmword_1805F5DD8;
  sub_1800F83FC(v3, 0LL);
  if ( (int)sub_1800F8448(
              (__int64)v3,
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 96),
              1u,
              (__int64)&v9,
              5u) >= 0 )
  {
    v5 = 11;
    v4 = (GUID)xmmword_18063C8F0;
    sub_1800C57DC(a1 + 104);
    *(_QWORD *)(a1 + 112) = -1LL;
    *(_QWORD *)(a1 + 120) = -1LL;
    if ( (int)sub_1800F8508(v3, (__int128 *)&v4, (LARGE_INTEGER *)(a1 + 104)) < 0 )
    {
      v5 = 10;
      v4 = rpkey.fmtid;
      sub_1800C57DC(a1 + 104);
      *(_QWORD *)(a1 + 112) = -1LL;
      *(_QWORD *)(a1 + 120) = -1LL;
      sub_1800F8508(v3, (__int128 *)&v4, (LARGE_INTEGER *)(a1 + 104));
    }
    v6.QuadPart = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v4 = (GUID)xmmword_18063C7E8;
    v5 = 2;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (int)sub_1800F8508(v3, (__int128 *)&v4, &v6) >= 0 )
    {
      sub_1800C5BEC(&v6);
      if ( v7 )
        sub_18004C518(a1 + 128, &v6);
    }
    v5 = 21;
    v4 = (GUID)xmmword_1805F5DC0;
    sub_1800C57DC(a1 + 176);
    *(_QWORD *)(a1 + 184) = -1LL;
    *(_QWORD *)(a1 + 192) = -1LL;
    sub_1800F8508(v3, (__int128 *)&v4, (LARGE_INTEGER *)(a1 + 176));
    v5 = 17;
    v4 = (GUID)xmmword_1805F5DD8;
    sub_1800C57DC(a1 + 152);
    *(_QWORD *)(a1 + 160) = -1LL;
    *(_QWORD *)(a1 + 168) = -1LL;
    sub_1800F8508(v3, (__int128 *)&v4, (LARGE_INTEGER *)(a1 + 152));
    sub_1800C57DC((__int64)&v6);
  }
  return sub_1800F83B0(v3);
}
