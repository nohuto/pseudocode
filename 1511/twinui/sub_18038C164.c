/*
 * XREFs of sub_18038C164 @ 0x18038C164
 * Callers:
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378CC0 @ 0x180378CC0 (sub_180378CC0.c)
 *     sub_180562DB4 @ 0x180562DB4 (sub_180562DB4.c)
 */

__int64 __fastcall sub_18038C164(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD),
        unsigned __int64 a3,
        int a4,
        __int64 *a5)
{
  int v7; // edi
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  GUID v18; // [rsp+70h] [rbp-90h] BYREF
  int v19; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+90h] [rbp-70h] BYREF
  int v21; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+A4h] [rbp-5Ch]
  int v23; // [rsp+B4h] [rbp-4Ch]
  __int128 v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+C8h] [rbp-38h]
  GUID fmtid; // [rsp+CCh] [rbp-34h]
  int v27; // [rsp+DCh] [rbp-24h]
  GUID v28; // [rsp+E0h] [rbp-20h]
  int v29; // [rsp+F0h] [rbp-10h]

  v12 = 0LL;
  LODWORD(v10) = a4;
  *a5 = 0LL;
  sub_180008184((__int64 *)&v12);
  v7 = (**a2)(a2, &unk_18060DCC8, &v12);
  if ( v7 >= 0 )
  {
    v21 = 2;
    v20 = xmmword_18063B058;
    v23 = 15;
    v22 = xmmword_1805F5DA8;
    v25 = 21;
    v27 = 11;
    v24 = xmmword_1805F5DC0;
    v29 = 5;
    fmtid = stru_1805F60B0.fmtid;
    v28 = stru_1805F66C0.fmtid;
    sub_1800F83FC(&v11, 0LL);
    v7 = sub_1800F8448((__int64)&v11, v12, 1u, (__int64)&v20, 5u);
    if ( v7 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v7 = sub_18004D0AC(v11, (__int64)&v10, &pv);
      if ( v7 >= 0 )
      {
        v15.QuadPart = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = stru_1805F66C0.fmtid;
        v19 = 5;
        sub_1800C57DC((__int64)&v15);
        v16 = -1LL;
        v17 = -1LL;
        v7 = sub_1800F8508(&v11, (__int128 *)&v18, &v15);
        if ( v7 >= 0 )
        {
          v14 = 0LL;
          sub_180008184(&v14);
          v7 = sub_18004E4C4((LPCWSTR)pv, a3, 1, &v14);
          sub_180378CC0((unsigned int)v7, (const wchar_t *)v15.QuadPart, -1, (__int64)pv);
          if ( v7 >= 0 )
          {
            v10 = 0LL;
            sub_180008184(&v10);
            v7 = sub_180562DB4(v14, &v10);
            if ( v7 >= 0 )
            {
              v8 = v10;
              v10 = 0LL;
              *a5 = v8;
            }
            sub_180008184(&v10);
          }
          sub_180008184(&v14);
        }
        sub_1800C57DC((__int64)&v15);
      }
      CoTaskMemFree(pv);
    }
    sub_1800F83B0(&v11);
  }
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v7;
}
