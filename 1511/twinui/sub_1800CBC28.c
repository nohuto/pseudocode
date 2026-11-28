/*
 * XREFs of sub_1800CBC28 @ 0x1800CBC28
 * Callers:
 *     sub_1800B7058 @ 0x1800B7058 (sub_1800B7058.c)
 * Callees:
 *     sub_1800B789C @ 0x1800B789C (sub_1800B789C.c)
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CBC28(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // ebx
  void (__fastcall *v10)(__int64); // rdi

  v7 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    v8 = sub_1800B789C((__int64)v7, a4, a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x7FFFFFFF);
    v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v10 == (char *)sub_1800CBCF0 )
      sub_1800CBCF0(v8);
    else
      v10(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
