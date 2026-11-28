/*
 * XREFs of sub_180377A48 @ 0x180377A48
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 *     sub_1803BE110 @ 0x1803BE110 (sub_1803BE110.c)
 *     sub_18047225C @ 0x18047225C (sub_18047225C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004E830 @ 0x18004E830 (sub_18004E830.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E628 @ 0x18054E628 (sub_18054E628.c)
 */

__int64 __fastcall sub_180377A48(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LPVOID v6; // rdi
  __int64 v7; // rdi
  LPVOID v8; // rdi
  __int64 v9; // rsi
  LPVOID v10; // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h] BYREF
  LPVOID v18; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v5 >= 0 )
  {
    v14 = 0LL;
    v6 = ppv;
    sub_180008184(&v14);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           a1,
           0LL,
           1LL,
           &v14);
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v7 = v14;
      sub_180008184(&v13);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 104LL))(v7, 0LL, &v13);
      if ( v5 >= 0 )
      {
        v12 = 0LL;
        v8 = ppv;
        sub_180008184(&v12);
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64 *))(*(_QWORD *)v8 + 144LL))(
               v8,
               v13,
               2LL,
               &v12);
        if ( v5 >= 0 )
        {
          v15 = v12;
          sub_180007414(&v15);
          v17 = 0LL;
          v16 = &off_18060DDA0;
          sub_1800516EC((__int64)&v16);
          v5 = sub_18054E628(v15, ppv, &v17);
          if ( v5 >= 0 )
          {
            v18 = 0LL;
            sub_180008184((__int64 *)&v18);
            v5 = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, &v18);
            if ( v5 >= 0 )
            {
              v9 = v17;
              v17 = 0LL;
              v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v9, 2LL);
              if ( v5 >= 0 )
              {
                v5 = sub_18004E830((__int64)v18);
                if ( v5 >= 0 )
                {
                  v10 = v18;
                  v18 = 0LL;
                  *a3 = v10;
                }
              }
            }
            sub_180008184((__int64 *)&v18);
          }
          v16 = &off_18060DDA0;
          sub_1800516EC((__int64)&v16);
          sub_180008184(&v15);
        }
        sub_180008184(&v12);
      }
      sub_180008184(&v13);
    }
    sub_180008184(&v14);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
