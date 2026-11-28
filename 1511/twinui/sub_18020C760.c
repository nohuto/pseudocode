/*
 * XREFs of sub_18020C760 @ 0x18020C760
 * Callers:
 *     sub_18020DF5C @ 0x18020DF5C (sub_18020DF5C.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180207E58 @ 0x180207E58 (sub_180207E58.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 */

__int64 __fastcall sub_18020C760(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 *v2; // rax
  __int64 v3; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v2 = sub_180207E58(&v5, (_QWORD *)a1, (unsigned int *)(a1 + 8), a1 + 24);
    sub_1802FB70C(v1, v2);
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return *v1 == 0LL ? 0x8007000E : 0;
}
