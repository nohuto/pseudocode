/*
 * XREFs of sub_180135880 @ 0x180135880
 * Callers:
 *     sub_18007D210 @ 0x18007D210 (sub_18007D210.c)
 * Callees:
 *     sub_1800996C8 @ 0x1800996C8 (sub_1800996C8.c)
 *     sub_180099978 @ 0x180099978 (sub_180099978.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180135880(volatile signed __int32 **a1, __int64 *a2, int *a3, __int64 *a4)
{
  void *v8; // rax
  volatile signed __int32 *v9; // rax
  __int64 v10; // r9
  volatile signed __int32 *v11; // rdi
  int v12; // ebx
  volatile signed __int32 *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = (volatile signed __int32 *)sub_180099978((__int64)v8);
    v10 = *a4;
    v11 = v9;
    v14 = v9;
    if ( v10 )
      v10 += 64LL;
    v12 = sub_1800996C8((__int64)v9, *a2, *a3, v10);
    if ( v12 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  sub_18012DECC(&v14);
  return (unsigned int)v12;
}
