/*
 * XREFs of sub_1802AC9F0 @ 0x1802AC9F0
 * Callers:
 *     sub_1802AB400 @ 0x1802AB400 (sub_1802AB400.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046C48 @ 0x180046C48 (sub_180046C48.c)
 *     sub_18005AE5C @ 0x18005AE5C (sub_18005AE5C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A96B0 @ 0x1802A96B0 (sub_1802A96B0.c)
 *     sub_1802A9BBC @ 0x1802A9BBC (sub_1802A9BBC.c)
 *     sub_1802A9CCC @ 0x1802A9CCC (sub_1802A9CCC.c)
 */

__int64 __fastcall sub_1802AC9F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  char *v10; // [rsp+48h] [rbp-41h] BYREF
  int v11; // [rsp+50h] [rbp-39h] BYREF
  __int64 v12; // [rsp+58h] [rbp-31h] BYREF
  __int64 v13; // [rsp+60h] [rbp-29h]
  __int64 v14; // [rsp+68h] [rbp-21h]
  __int64 v15; // [rsp+70h] [rbp-19h] BYREF
  __int64 v16; // [rsp+78h] [rbp-11h]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp+7h] BYREF
  char v20; // [rsp+A0h] [rbp+17h] BYREF

  if ( (unsigned int)sub_180046C48(a2) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 80LL))(a2, v19);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      sub_1800C57DC((__int64)&v12);
      v6 = *(_QWORD *)a2;
      v13 = -1LL;
      v14 = -1LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v6 + 32))(a2, &v12);
      if ( v5 >= 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        sub_1800C57DC((__int64)&v15);
        v16 = -1LL;
        v17 = -1LL;
        v5 = sub_18005AE5C(a2, &v15);
        if ( v5 >= 0 )
        {
          v9 = 0LL;
          v18 = 0LL;
          v10 = &v20;
          v11 = 1;
          v5 = sub_1802A9BBC(&v9, &v11, &v10, &v15, &v12, &v18, &v12);
          if ( v5 >= 0 )
          {
            sub_1802A96B0(a3, v7, (__int64)&v9, (unsigned __int64 *)&v10);
            v5 = sub_1802A9CCC(a3, &v9, (unsigned __int64)v10);
          }
          sub_180008184(&v9);
        }
        sub_1800C57DC((__int64)&v15);
      }
      sub_1800C57DC((__int64)&v12);
    }
  }
  return (unsigned int)v5;
}
