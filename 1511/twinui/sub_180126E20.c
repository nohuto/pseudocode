/*
 * XREFs of sub_180126E20 @ 0x180126E20
 * Callers:
 *     sub_180126D80 @ 0x180126D80 (sub_180126D80.c)
 * Callees:
 *     sub_180126F00 @ 0x180126F00 (sub_180126F00.c)
 *     sub_180127024 @ 0x180127024 (sub_180127024.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180126E20(_QWORD *a1, __int64 *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rbx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0xD8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_180127024(v5);
    v7 = *a2;
    v8 = (_QWORD *)v6;
    v11 = v6;
    if ( *(_QWORD *)(v6 + 208) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v9 = v8[26];
      v8[26] = v7;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v8 )
      (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180126F00(&v11);
  return v2;
}
