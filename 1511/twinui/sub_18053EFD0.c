/*
 * XREFs of sub_18053EFD0 @ 0x18053EFD0
 * Callers:
 *     sub_18053F258 @ 0x18053F258 (sub_18053F258.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18053EFD0(_QWORD *a1, __int64 *a2)
{
  char *v4; // rax
  char *v5; // rbx
  __int64 v6; // rax

  *a1 = 0LL;
  v4 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *(_QWORD *)v5 = off_18069F450;
    v6 = *a2;
    *((_QWORD *)v5 + 2) = *a2;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 52));
    *(_OWORD *)(v5 + 24) = *(_OWORD *)(a2 + 1);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
