/*
 * XREFs of sub_1800F8810 @ 0x1800F8810
 * Callers:
 *     sub_1800F76F4 @ 0x1800F76F4 (sub_1800F76F4.c)
 *     sub_1800F7A10 @ 0x1800F7A10 (sub_1800F7A10.c)
 *     sub_1801DC67C @ 0x1801DC67C (sub_1801DC67C.c)
 *     sub_1802243D0 @ 0x1802243D0 (sub_1802243D0.c)
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 *     sub_180225060 @ 0x180225060 (sub_180225060.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F8810(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v4; // esi
  __int64 v5; // rdi
  __int16 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = *a1;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v2 + 48))(a1, 0LL, &stru_1805F6738, &v9);
  if ( v4 >= 0 )
  {
    sub_1800F83FC(&v10, v9);
    v7 = 64;
    v8 = *a2;
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v10 + 48LL))(
           v10,
           &xmmword_1805F6B40,
           &v7);
    sub_1800F83B0(&v10);
  }
  v5 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
