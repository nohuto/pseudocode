/*
 * XREFs of sub_1801DEC50 @ 0x1801DEC50
 * Callers:
 *     sub_180238134 @ 0x180238134 (sub_180238134.c)
 * Callees:
 *     sub_1800B2950 @ 0x1800B2950 (sub_1800B2950.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801DEC50(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  size_t v6; // rax
  _QWORD *v7; // rax
  char *v8; // rdi
  size_t v9; // rax
  void *v10; // rax
  __int64 v11; // rcx

  v4 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v8 = (char *)(v7 + 1);
    *(_DWORD *)v7 = a2;
    sub_180132484(v7 + 1, 8LL, a2, (__int64 (__fastcall *)(_QWORD *))unknown_libname_1);
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = v8;
  v9 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 32) = v10;
  if ( v11 )
  {
    if ( v10 )
    {
      *(_QWORD *)(a1 + 24) = v11;
      return 0LL;
    }
    sub_1800B2950(v11);
  }
  operator delete(*(void **)(a1 + 32));
  return 2147942414LL;
}
