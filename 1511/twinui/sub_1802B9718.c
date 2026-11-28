/*
 * XREFs of sub_1802B9718 @ 0x1802B9718
 * Callers:
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1802B9718(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *v5 = off_18066CDD0;
    v5[2] = *(_QWORD *)a2;
    v5[3] = *(_QWORD *)(a2 + 8);
    sub_180007414(v5 + 3);
    *((_OWORD *)v5 + 2) = *(_OWORD *)(a2 + 16);
    *((_DWORD *)v5 + 12) = *(_DWORD *)(a2 + 32);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
