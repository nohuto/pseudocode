/*
 * XREFs of sub_1800CF830 @ 0x1800CF830
 * Callers:
 *     sub_1800CF478 @ 0x1800CF478 (sub_1800CF478.c)
 * Callees:
 *     sub_1800CF738 @ 0x1800CF738 (sub_1800CF738.c)
 *     sub_1800D153C @ 0x1800D153C (sub_1800D153C.c)
 *     sub_1800D15FC @ 0x1800D15FC (sub_1800D15FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CF830(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // ebx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v13 = sub_1800D15FC(v12);
    v14 = *a4;
    v15 = *a3;
    v18 = v13;
    v16 = sub_1800D153C(v13, *a2, v15, v14, *a5, *a6, *a7, *a8);
    if ( v16 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  sub_1800CF738(&v18);
  return (unsigned int)v16;
}
