/*
 * XREFs of sub_180121234 @ 0x180121234
 * Callers:
 *     sub_1801211E4 @ 0x1801211E4 (sub_1801211E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180121234(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rax

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = qword_18075FC18;
    *(_QWORD *)v4 = &off_180657FC0;
    *(_QWORD *)v4 = off_1805F6958;
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = off_1806101A8;
    *((_OWORD *)v5 + 1) = *(_OWORD *)a2;
    v7 = *(_QWORD *)(a2 + 16);
    *((_QWORD *)v5 + 4) = v7;
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 28));
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
