/*
 * XREFs of sub_1804BC740 @ 0x1804BC740
 * Callers:
 *     sub_1804BAD60 @ 0x1804BAD60 (sub_1804BAD60.c)
 *     sub_1805D60F8 @ 0x1805D60F8 (sub_1805D60F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BCD0C @ 0x1804BCD0C (sub_1804BCD0C.c)
 *     sub_1804BCFDC @ 0x1804BCFDC (sub_1804BCFDC.c)
 *     sub_1804BD2D0 @ 0x1804BD2D0 (sub_1804BD2D0.c)
 */

__int64 __fastcall sub_1804BC740(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT v10; // esi
  LPVOID v11; // rdi
  __int64 v12; // rdi
  LPVOID ppv; // [rsp+40h] [rbp-89h] BYREF
  __int64 v15; // [rsp+48h] [rbp-81h] BYREF
  __int64 v16; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-71h]
  __int64 v18; // [rsp+60h] [rbp-69h]
  _BYTE v19[80]; // [rsp+70h] [rbp-59h] BYREF

  v18 = a7;
  v17 = a8;
  v10 = sub_1804BCD0C(a1, a2, a3, a4, v19);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v10 = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      v11 = ppv;
      sub_1800CE624(&v16);
      v10 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v11 + 24LL))(
              v11,
              &unk_180615530,
              &unk_180615540,
              &v16);
      if ( v10 >= 0 )
      {
        v12 = v16;
        sub_180008184(&v15);
        v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(
                v12,
                v19,
                a5,
                a6,
                v18,
                v17,
                &v15);
      }
      sub_1800CE624(&v16);
    }
    sub_180008184((__int64 *)&ppv);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      if ( (int)sub_1804BD2D0(&ppv) >= 0 )
        (*(void (__fastcall **)(LPVOID, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
          ppv,
          a1,
          *(unsigned int *)(a2 + 8),
          v15);
      sub_180008184((__int64 *)&ppv);
    }
    sub_1804BCFDC(v19);
    sub_180008184(&v15);
  }
  return (unsigned int)v10;
}
