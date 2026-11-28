/*
 * XREFs of sub_180579874 @ 0x180579874
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057701C @ 0x18057701C (sub_18057701C.c)
 *     sub_180578D7C @ 0x180578D7C (sub_180578D7C.c)
 */

__int64 __fastcall sub_180579874(__int64 a1, const WCHAR *a2, __int64 a3, const WCHAR *a4, const WCHAR *a5)
{
  int v9; // edi
  __int64 v10; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int16 v19; // [rsp+68h] [rbp-18h] BYREF
  LPCWSTR v20; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v9 = CoCreateInstance(&stru_1806D8068, 0LL, 1u, &stru_1806D8BB8, &ppv);
  if ( v9 >= 0 )
  {
    if ( a1 )
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1);
    if ( v9 >= 0 )
    {
      v15 = 0LL;
      sub_180008184(&v15);
      v9 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806D7410, &v15);
      if ( v9 >= 0 )
      {
        pszFile = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        sub_1800C57DC((__int64)&pszFile);
        v17 = -1LL;
        v18 = -1LL;
        v9 = sub_180578D7C(a2, &pszFile);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v15 + 48LL))(v15, pszFile, 1LL);
          if ( v9 >= 0 )
          {
            ppstm = 0LL;
            sub_1800CE624((__int64 *)&ppstm);
            v9 = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, &ppstm);
            if ( v9 >= 0 )
            {
              v13 = 0LL;
              sub_180008184(&v13);
              v9 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806D7E88, &v13);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v13 + 24LL))(v13, ppstm, 2LL);
              sub_180008184(&v13);
            }
            sub_1800CE624((__int64 *)&ppstm);
          }
        }
        sub_1800C57DC((__int64)&pszFile);
      }
      sub_180008184(&v15);
      if ( v9 >= 0 )
      {
        pszFile = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        sub_1800C57DC((__int64)&pszFile);
        v17 = -1LL;
        v18 = -1LL;
        v9 = sub_18057701C(a3, &pszFile);
        if ( v9 >= 0 )
        {
          v13 = 0LL;
          sub_1800CA7D0(&v13);
          v9 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F6738, &v13);
          if ( v9 >= 0 )
          {
            sub_1800F83FC(&v15, v13);
            v10 = v15;
            v20 = pszFile;
            v19 = 31;
            v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v15 + 48LL))(
                   v15,
                   &xmmword_18063D1C8,
                   &v19);
            if ( v9 >= 0 )
            {
              if ( a4 )
              {
                v19 = 31;
                v20 = a4;
                v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v10 + 48LL))(
                       v10,
                       &xmmword_1805F5DF0,
                       &v19);
              }
              if ( v9 >= 0 )
              {
                if ( a5 )
                {
                  v20 = a5;
                  v19 = 31;
                  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v10 + 48LL))(
                         v10,
                         &xmmword_1806B3488,
                         &v19);
                }
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
              }
            }
            sub_1800F83B0(&v15);
          }
          sub_1800CA7D0(&v13);
        }
        sub_1800C57DC((__int64)&pszFile);
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v9;
}
