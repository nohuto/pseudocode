/*
 * XREFs of sub_1802EE510 @ 0x1802EE510
 * Callers:
 *     sub_1802EE7C0 @ 0x1802EE7C0 (sub_1802EE7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F1384 @ 0x1802F1384 (sub_1802F1384.c)
 */

__int64 __fastcall sub_1802EE510(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-20h]
  __int128 v12; // [rsp+54h] [rbp-1Ch]
  int v13; // [rsp+64h] [rbp-Ch]

  if ( *(_QWORD *)(a1 + 128) )
  {
    v8 = 0LL;
    sub_180008184((__int64 *)&v8);
    v6 = sub_1802F1384(a1, a2, &v8, 0LL);
    if ( v6 >= 0 )
    {
      v11 = 11;
      v10 = xmmword_18063C7B8;
      v13 = 19;
      v12 = xmmword_18063C740;
      sub_1800F83FC(&v9, 0LL);
      v6 = sub_1800F8448((__int64)&v9, v8, 1u, (__int64)&v10, 2u);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 128) + 56LL))(
               *(_QWORD *)(a1 + 128),
               a2,
               &v9,
               a3);
      sub_1800F83B0(&v9);
    }
    sub_180008184((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return (unsigned int)v6;
}
