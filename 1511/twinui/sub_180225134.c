/*
 * XREFs of sub_180225134 @ 0x180225134
 * Callers:
 *     sub_1802243D0 @ 0x1802243D0 (sub_1802243D0.c)
 *     sub_18022507C @ 0x18022507C (sub_18022507C.c)
 *     sub_180225238 @ 0x180225238 (sub_180225238.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E28B0 @ 0x1801E28B0 (sub_1801E28B0.c)
 */

__int64 __fastcall sub_180225134(__int64 a1, FILETIME *a2)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF

  a2->dwLowDateTime = 0;
  a2->dwHighDateTime = 0;
  v8 = 0LL;
  sub_1800CA7D0(&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 48LL))(
         a1,
         0LL,
         &stru_1805F6738,
         &v8);
  if ( v4 >= 0 )
  {
    sub_1800F83FC(&v9, v8);
    v7 = 8;
    v6 = xmmword_1805F6B40;
    v4 = sub_1801E28B0(&v9, &v6, a2);
    sub_1800F83B0(&v9);
  }
  sub_1800CA7D0(&v8);
  return (unsigned int)v4;
}
