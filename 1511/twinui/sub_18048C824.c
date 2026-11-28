/*
 * XREFs of sub_18048C824 @ 0x18048C824
 * Callers:
 *     sub_18048CB00 @ 0x18048CB00 (sub_18048CB00.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 **__fastcall sub_18048C824(__int64 **a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx

  *a1 = 0LL;
  v4 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *v5 = (__int64)off_180695140;
    sub_1800B7AE8(v5 + 2, (__int64 *)a2);
    *((_DWORD *)v5 + 6) = *(_DWORD *)(a2 + 8);
    if ( *a1 )
      (*(void (__fastcall **)(__int64 *))(**a1 + 16))(*a1);
    *a1 = v5;
  }
  return a1;
}
