/*
 * XREFs of sub_180020B34 @ 0x180020B34
 * Callers:
 *     sub_18002085C @ 0x18002085C (sub_18002085C.c)
 * Callees:
 *     sub_1800E87B0 @ 0x1800E87B0 (sub_1800E87B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180020B34(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E87B0(v4);
    *v5 = off_1805F22D8;
    v5[1] = off_1805F2268;
    v6 = *a2;
    v5[5] = *a2;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 140));
    *((_BYTE *)v5 + 48) = *((_BYTE *)a2 + 8);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
