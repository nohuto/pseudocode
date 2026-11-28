/*
 * XREFs of sub_1800F82D0 @ 0x1800F82D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F82D0(__int64 a1, __int64 a2, int a3)
{
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+78h] [rbp+28h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF

  v10 = 0LL;
  sub_1800CA7D0(&v10);
  if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         0LL,
         &stru_1805F6738,
         &v10) >= 0 )
  {
    sub_1800F83FC(v6, v10);
    v8 = 10;
    v7 = xmmword_1805F6B10;
    sub_1800F8744(v6, &v7, 0LL, &v9);
    LOWORD(v7) = 19;
    v9 |= a3;
    DWORD2(v7) = v9;
    (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *))(*(_QWORD *)v6[0] + 48LL))(v6[0], &xmmword_1805F6B10, &v7);
    sub_1800F83B0(v6);
  }
  sub_1800CA7D0(&v10);
  return 0LL;
}
