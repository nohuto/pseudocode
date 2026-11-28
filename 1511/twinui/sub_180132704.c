/*
 * XREFs of sub_180132704 @ 0x180132704
 * Callers:
 *     sub_1801326A4 @ 0x1801326A4 (sub_1801326A4.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180132704(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rbx
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = *(volatile signed __int32 **)a2;
    if ( *(_QWORD *)a2 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *(_QWORD *)(a2 + 8);
    v7 = qword_18075FC18;
    v4[3] = 1;
    *(_QWORD *)v4 = off_180614308;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *(_QWORD *)v4 = off_1806142E0;
    *((_QWORD *)v4 + 2) = v5;
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)v4 + 3) = v6;
    if ( v5 )
    {
      v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      if ( v8 == sub_18011ABA0 )
        sub_18011ABA0(v5);
      else
        v8(v5);
    }
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  return a1;
}
