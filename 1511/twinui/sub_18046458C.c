/*
 * XREFs of sub_18046458C @ 0x18046458C
 * Callers:
 *     sub_1804669E0 @ 0x1804669E0 (sub_1804669E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180167C9C @ 0x180167C9C (sub_180167C9C.c)
 *     sub_1803CDCF0 @ 0x1803CDCF0 (sub_1803CDCF0.c)
 *     sub_18040FDE4 @ 0x18040FDE4 (sub_18040FDE4.c)
 *     sub_18040FE7C @ 0x18040FE7C (sub_18040FE7C.c)
 *     sub_180413060 @ 0x180413060 (sub_180413060.c)
 *     sub_18041376C @ 0x18041376C (sub_18041376C.c)
 *     sub_180462498 @ 0x180462498 (sub_180462498.c)
 *     sub_180466188 @ 0x180466188 (sub_180466188.c)
 *     sub_180467EB4 @ 0x180467EB4 (sub_180467EB4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046458C(_QWORD *a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  _BYTE v16[56]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h]
  char v18; // [rsp+90h] [rbp-78h]
  _BYTE v19[192]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)v16 = -2LL;
  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      sub_180167C9C((__int64)v19);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(a4, v19);
      if ( v6 >= 0 )
      {
        v18 = 0;
        memset(&v16[8], 0, 48);
        v17 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 32LL))(a4, &v16[8]);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v12);
          if ( v6 >= 0 )
          {
            v11 = 0LL;
            sub_180008184(&v11);
            v13 = v19;
            v14 = &v16[8];
            LODWORD(v15) = v12;
            v6 = sub_180462498(a1[1], (__int64)&v13, &v11);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              LODWORD(v14) = 0;
              v15 = 0LL;
              v6 = sub_180467EB4(v11, *a1, &v13);
              if ( v6 >= 0 )
              {
                v6 = 0;
                if ( v13 )
                {
                  v6 = sub_1800B7950(a5 + 6, (__int64)dword_1805EF050, (__int64)v13, 1);
                  if ( v6 >= 0 )
                    v6 = sub_180466188(a5, &v13);
                }
              }
              sub_180008184((__int64 *)(a1[1] + 40LL));
              sub_18040FE7C((__int64 *)&v13);
            }
            sub_180008184(&v11);
          }
        }
        sub_18040FDE4((LPVOID *)&v16[8]);
      }
      sub_18041376C((__int64)v19);
    }
    return (unsigned int)sub_1803CDCF0(a5, v6);
  }
  if ( a2 == 2 )
    return (unsigned int)sub_180413060(a1[1]);
  return (unsigned int)v6;
}
