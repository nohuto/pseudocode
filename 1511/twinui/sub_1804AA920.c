/*
 * XREFs of sub_1804AA920 @ 0x1804AA920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_1804AADB8 @ 0x1804AADB8 (sub_1804AADB8.c)
 *     sub_1804AAE8C @ 0x1804AAE8C (sub_1804AAE8C.c)
 *     sub_180571A4C @ 0x180571A4C (sub_180571A4C.c)
 */

__int64 __fastcall sub_1804AA920(__int64 a1, __int64 a2, const wchar_t *a3, LPVOID *a4)
{
  const wchar_t *v5; // r14
  void *v7; // r15
  HRESULT v8; // esi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  void *v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+50h] BYREF
  int v18; // [rsp+A8h] [rbp+58h] BYREF

  *a4 = 0LL;
  v5 = a3;
  v15 = 0LL;
  v17 = 0;
  v7 = 0LL;
  v18 = 0;
  ppv = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  if ( a3 )
  {
    v9 = sub_180571A4C(a3, &v15);
    v7 = v15;
    v8 = v9;
    if ( v9 < 0 )
      v8 = 0;
    else
      v5 = (const wchar_t *)v15;
    if ( v8 >= 0 )
    {
      v8 = sub_1804AADB8(a1 - 24);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, unsigned int *))(**(_QWORD **)(a1 + 24) + 24LL))(
               *(_QWORD *)(a1 + 24),
               v5,
               4LL,
               &v17);
        if ( v8 >= 0 )
        {
          if ( v8 == 1 )
            v8 = -2147024809;
          if ( v8 >= 0 )
          {
            sub_180008184((__int64 *)&ppv);
            v8 = CoCreateInstance(&stru_1806A6A08, 0LL, 1u, &stru_180625158, &ppv);
            if ( v8 >= 0 )
            {
              sub_180008184((__int64 *)&v13);
              v8 = CoCreateInstance(&stru_1806A6108, 0LL, 1u, &stru_1806D09D0, &v13);
              if ( v8 >= 0 )
              {
                v8 = sub_1804AAE8C(v10, &v16);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, __int64))(*(_QWORD *)v13 + 24LL))(
                         v13,
                         v5,
                         v16,
                         v16);
                  if ( v8 >= 0 )
                  {
                    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v13 + 104LL))(v13, v17);
                    if ( v8 >= 0 )
                    {
                      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**(_QWORD **)(a1 + 24)
                                                                                             + 32LL))(
                             *(_QWORD *)(a1 + 24),
                             4LL,
                             &v17,
                             &v18);
                      if ( v8 >= 0 )
                      {
                        v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)v13 + 64LL))(
                               v13,
                               v17,
                               v18 != 0);
                        if ( (qword_18075F640 & 8) != 0 )
                          sub_1802D17A0(v11, &stru_180659D20, v5, v17 != 0);
                        if ( v8 >= 0 )
                        {
                          (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v13);
                          *a4 = ppv;
                          ppv = 0LL;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  CoTaskMemFree(v7);
  sub_180008184((__int64 *)&v13);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
