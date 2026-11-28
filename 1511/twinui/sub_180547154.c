/*
 * XREFs of sub_180547154 @ 0x180547154
 * Callers:
 *     sub_18054707C @ 0x18054707C (sub_18054707C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180547308 @ 0x180547308 (sub_180547308.c)
 */

__int64 __fastcall sub_180547154(PCWSTR pszItem, __int64 a2)
{
  int v4; // ebx
  LARGE_INTEGER v5; // rdx
  int v6; // eax
  void *ppv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  LARGE_INTEGER v10; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int128 v13; // [rsp+60h] [rbp-9h] BYREF
  int v14; // [rsp+70h] [rbp+7h]
  __int128 v15; // [rsp+80h] [rbp+17h] BYREF
  int v16; // [rsp+90h] [rbp+27h]
  __int128 v17; // [rsp+94h] [rbp+2Bh]
  int v18; // [rsp+A4h] [rbp+3Bh]

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v4 >= 0 )
  {
    sub_1800F83FC(&v9, 0LL);
    v15 = xmmword_18063C8C0;
    v16 = 12;
    v18 = 20;
    v17 = xmmword_18063C878;
    v4 = sub_1800F8448(
           (__int64)&v9,
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
           0,
           (__int64)&v15,
           2u);
    if ( v4 >= 0 )
    {
      v10.QuadPart = 0LL;
      v13 = xmmword_18063C878;
      v11 = 0LL;
      v12 = 0LL;
      v14 = 20;
      sub_1800C57DC((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v4 = sub_1800F8508(&v9, &v13, &v10);
      if ( v4 < 0 || (v5 = v10, !v10.QuadPart) || !*(_WORD *)v10.QuadPart )
      {
        v14 = 12;
        v13 = xmmword_18063C8C0;
        sub_1800C57DC((__int64)&v10);
        v11 = -1LL;
        v12 = -1LL;
        v6 = sub_1800F8508(&v9, &v13, &v10);
        v5 = v10;
        v4 = v6;
      }
      if ( v4 >= 0 )
        v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180547308)(ppv, (LARGE_INTEGER)v5.QuadPart, a2);
      sub_1800C57DC((__int64)&v10);
    }
    sub_1800F83B0(&v9);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
