/*
 * XREFs of sub_180004BD4 @ 0x180004BD4
 * Callers:
 *     sub_180004B30 @ 0x180004B30 (sub_180004B30.c)
 * Callees:
 *     sub_18002A880 @ 0x18002A880 (sub_18002A880.c)
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 *     sub_18002D034 @ 0x18002D034 (sub_18002D034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180004BD4(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = operator new(0xC8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_18002CDE0(v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v16 = v9;
    v14 = sub_18002D034(v9, v13, v11, v10);
    if ( v14 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18002A880(&v16);
  return (unsigned int)v14;
}
