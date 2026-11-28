/*
 * XREFs of sub_18004EB6C @ 0x18004EB6C
 * Callers:
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 * Callees:
 *     sub_18004EC4C @ 0x18004EC4C (sub_18004EC4C.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004EB6C(_QWORD *a1, _QWORD *a2, int a3, int a4, __int64 a5, _DWORD *a6, _QWORD *a7)
{
  void *v11; // rax
  void *v12; // rbx
  int v13; // edi
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v11 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v11;
  if ( v11 )
  {
    sub_1800B83EC(v11);
    v15 = v12;
    *(_QWORD *)v12 = off_1805F0C50;
    v13 = sub_18004EC4C(*a6, *a2, a3, a4, a5, *a6, *a7);
    if ( v13 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  sub_1800D9E60(&v15);
  return (unsigned int)v13;
}
