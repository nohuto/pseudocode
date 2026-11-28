/*
 * XREFs of sub_180020C60 @ 0x180020C60
 * Callers:
 *     sub_18002093C @ 0x18002093C (sub_18002093C.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180020C60(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440(v4);
    *v5 = off_1805F2300;
    v6 = *a2;
    v5[2] = *a2;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 140));
    *((_BYTE *)v5 + 24) = *((_BYTE *)a2 + 8);
    v7 = a2[2];
    v5[4] = v7;
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 28));
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
