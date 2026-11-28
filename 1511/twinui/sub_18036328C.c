/*
 * XREFs of sub_18036328C @ 0x18036328C
 * Callers:
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180365108 @ 0x180365108 (sub_180365108.c)
 */

__int64 __fastcall sub_18036328C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  const WCHAR *v10; // rcx
  __int64 v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  LPWSTR ppwsz; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h]
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  LPCWCH lpString1; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  __int64 v23; // [rsp+80h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 216);
  v14 = 0LL;
  sub_180008184(&v14);
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, L"Resources", &v14);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v13 = 0LL;
    sub_180008184(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v7 + 88LL))(
           v7,
           a2,
           &unk_18060DEB0,
           &v13);
    if ( v6 >= 0 )
    {
      v8 = v13;
      v25 = 0LL;
      sub_180008184(&v25);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v25);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 88LL))(v25, &v24);
        if ( v6 >= 0 )
        {
          if ( !v24 )
            v6 = -2147467259;
          if ( v6 >= 0 )
          {
            v9 = v25;
            lpString1 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            sub_1800C57DC((__int64)&lpString1);
            v22 = -1LL;
            v23 = -1LL;
            v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v9 + 24LL))(v9, &lpString1);
            if ( v6 >= 0 )
            {
              ppwsz = 0LL;
              v16 = 0LL;
              v17 = 0LL;
              sub_1800C57DC((__int64)&ppwsz);
              v10 = *(const WCHAR **)(a3 + 64);
              v16 = -1LL;
              v17 = -1LL;
              ppwsz = 0LL;
              v6 = SHStrDupW(v10, &ppwsz);
              if ( v6 >= 0 )
              {
                if ( CompareStringOrdinal(lpString1, -1, ppwsz, -1, 1) != 2 )
                  v6 = -2147467259;
                if ( v6 >= 0 )
                {
                  v11 = v25;
                  v18 = 0LL;
                  v19 = 0LL;
                  v20 = 0LL;
                  sub_1800C57DC((__int64)&v18);
                  v19 = -1LL;
                  v20 = -1LL;
                  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 64LL))(
                         v11,
                         L"Language",
                         &v18);
                  if ( v6 >= 0 )
                    v6 = sub_180365108(a3, v18);
                  sub_1800C57DC((__int64)&v18);
                }
              }
              sub_1800C57DC((__int64)&ppwsz);
            }
            sub_1800C57DC((__int64)&lpString1);
          }
        }
      }
      sub_180008184(&v25);
    }
    sub_180008184(&v13);
  }
  sub_180008184(&v14);
  return (unsigned int)v6;
}
