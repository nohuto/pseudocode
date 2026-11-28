/*
 * XREFs of sub_180007E44 @ 0x180007E44
 * Callers:
 *     sub_180007DA8 @ 0x180007DA8 (sub_180007DA8.c)
 * Callees:
 *     sub_180007F40 @ 0x180007F40 (sub_180007F40.c)
 *     sub_18002A838 @ 0x18002A838 (sub_18002A838.c)
 *     sub_18002DC9C @ 0x18002DC9C (sub_18002DC9C.c)
 *     sub_180141DC0 @ 0x180141DC0 (sub_180141DC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180007E44(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // edi
  void (__fastcall *v12)(__int64); // rdi
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_180007F40(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v14 = v7;
    v11 = sub_18002DC9C(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
      {
        v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL);
        if ( (char *)v12 == (char *)sub_180141DC0 )
          sub_180141DC0(v10);
        else
          v12(v10);
      }
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_18002A838(&v14);
  return (unsigned int)v11;
}
