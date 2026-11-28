/*
 * XREFs of sub_18033BA3C @ 0x18033BA3C
 * Callers:
 *     sub_18033AFB0 @ 0x18033AFB0 (sub_18033AFB0.c)
 *     sub_18033B5DC @ 0x18033B5DC (sub_18033B5DC.c)
 *     sub_18033BD38 @ 0x18033BD38 (sub_18033BD38.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030A244 @ 0x18030A244 (sub_18030A244.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_18033BA3C(__int64 **a1, unsigned int a2, _BYTE *a3)
{
  __int64 *v3; // rdi
  __int64 v6; // rax
  int v7; // edi
  int v8; // r12d
  int v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 *v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rsi
  unsigned int v16; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]

  *a3 = 0;
  v3 = *a1;
  v20 = 0LL;
  v21 = 0LL;
  v16 = a2;
  v6 = *v3;
  LODWORD(pv) = a2;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 56))(v3, &v20);
  if ( v7 >= 0 )
  {
    v8 = v20;
    v9 = v21;
    v10 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 32))(*a1);
    v7 = sub_1802EE768(v10 + 216, (__int64)&pv, &v18);
    if ( v7 >= 0 )
    {
      v11 = v18;
      if ( v18 )
      {
        v7 = sub_180548668(v18, &v18);
        if ( v7 >= 0 && (int)v18 < v9 && v19 > v8 )
        {
          v12 = *a1;
          pv = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64 *))(*v12 + 24))(v12);
          CoTaskMemFree(pv);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 32LL))(v13, v16, &pv);
          if ( v7 >= 0 )
          {
            v14 = sub_18030A244(v11);
            if ( v14 )
            {
              v7 = (*(__int64 (__fastcall **)(__int64 *, LPVOID, unsigned int *))(**a1 + 48))(*a1, pv, &v16);
              if ( v7 >= 0
                && ((v16 & 3) != 0
                 || (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 8LL))(v14, 0LL)) )
              {
                *a3 = 1;
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)v7;
}
