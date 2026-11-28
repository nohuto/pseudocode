/*
 * XREFs of sub_1800CF0F0 @ 0x1800CF0F0
 * Callers:
 *     sub_1800CEF90 @ 0x1800CEF90 (sub_1800CEF90.c)
 * Callees:
 *     sub_1800CF0A8 @ 0x1800CF0A8 (sub_1800CF0A8.c)
 *     sub_1800CF2C8 @ 0x1800CF2C8 (sub_1800CF2C8.c)
 *     sub_1800CF388 @ 0x1800CF388 (sub_1800CF388.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CF0F0(volatile signed __int32 **a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  volatile signed __int32 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  int v11; // ebx
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = (volatile signed __int32 *)sub_1800CF2C8(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = sub_1800CF388(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_1800CF0A8(&v13);
  return (unsigned int)v11;
}
