/*
 * XREFs of sub_180044700 @ 0x180044700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180044968 @ 0x180044968 (sub_180044968.c)
 *     sub_180044B10 @ 0x180044B10 (sub_180044B10.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044700(__int64 a1, __int64 a2, int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+40h] [rbp-C0h]
  _BYTE v14[320]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  LODWORD(v9) = a3;
  v11 = a2;
  sub_180044968(v14, a2, &v11, &v9);
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         0LL,
         &stru_1805F6738,
         &v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 218LL, "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", (unsigned int)v5);
  }
  else
  {
    sub_1800F83FC(&v9, v10);
    v12 = 3;
    v13 = a3;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v9 + 48LL))(
           v9,
           &xmmword_1805FE168,
           &v12);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(retaddr, 221LL, "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", (unsigned int)v7);
    }
    else
    {
      sub_1800A3830(v14, 0LL);
      v6 = 0;
    }
    sub_1800F83B0(&v9);
  }
  sub_1800CA7D0(&v10);
  sub_180044B10(v14);
  return v6;
}
