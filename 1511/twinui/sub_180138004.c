/*
 * XREFs of sub_180138004 @ 0x180138004
 * Callers:
 *     sub_180137F6C @ 0x180137F6C (sub_180137F6C.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_18007C498 @ 0x18007C498 (sub_18007C498.c)
 *     sub_18007D184 @ 0x18007D184 (sub_18007D184.c)
 *     sub_180106294 @ 0x180106294 (sub_180106294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180138004(__int64 *a1, int *a2)
{
  void *v4; // rax
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rbx
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18007C498((__int64)v4);
    sub_18005E914(&v10, v5);
    v6 = *a2;
    v7 = v10;
    v8 = sub_18007D184(v10, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180106294(&v10);
  return (unsigned int)v8;
}
