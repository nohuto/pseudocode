/*
 * XREFs of sub_180058D40 @ 0x180058D40
 * Callers:
 *     sub_180058CA0 @ 0x180058CA0 (sub_180058CA0.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180058D40(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  volatile signed __int32 *v6; // rax

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440(v4);
    *v5 = &off_18060EDD0;
    v6 = *(volatile signed __int32 **)a2;
    v5[2] = *(_QWORD *)a2;
    if ( v6 )
      _InterlockedIncrement(v6);
    *((_DWORD *)v5 + 6) = *(_DWORD *)(a2 + 8);
    v5[4] = *(_QWORD *)(a2 + 16);
    sub_180053944(v5 + 5, (__int64 *)(a2 + 24));
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
