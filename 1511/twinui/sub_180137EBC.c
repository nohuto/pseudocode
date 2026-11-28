/*
 * XREFs of sub_180137EBC @ 0x180137EBC
 * Callers:
 *     sub_180137E30 @ 0x180137E30 (sub_180137E30.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_18007C498 @ 0x18007C498 (sub_18007C498.c)
 *     sub_18007D184 @ 0x18007D184 (sub_18007D184.c)
 *     sub_180106294 @ 0x180106294 (sub_180106294.c)
 *     sub_180107D90 @ 0x180107D90 (sub_180107D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180137EBC(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  __int64 (***v4)(); // rbx
  int v5; // edi
  __int64 (*v6)(); // rdi
  int v7; // eax
  __int64 (***v9)(); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18007C498((__int64)v2);
    sub_18005E914(&v9, v3);
    v4 = v9;
    v5 = sub_18007D184((__int64)v9, 0);
    if ( v5 >= 0 )
    {
      v6 = **v4;
      if ( v6 == sub_180107D90 )
        v7 = sub_180107D90();
      else
        v7 = ((__int64 (__fastcall *)(__int64 (***)(), const IID *, _QWORD *))v6)(v4, &iid, a1);
      v5 = v7;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  sub_180106294((__int64 *)&v9);
  return (unsigned int)v5;
}
