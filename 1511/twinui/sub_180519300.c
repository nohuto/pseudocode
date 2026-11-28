/*
 * XREFs of sub_180519300 @ 0x180519300
 * Callers:
 *     sub_1805194C8 @ 0x1805194C8 (sub_1805194C8.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180519300(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *v5 = off_18069D858;
    v5[2] = *(_QWORD *)a2;
    *((_DWORD *)v5 + 6) = *(_DWORD *)(a2 + 8);
    *((_DWORD *)v5 + 7) = *(_DWORD *)(a2 + 12);
    v6 = *(_QWORD *)(a2 + 16);
    v5[4] = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 44));
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
