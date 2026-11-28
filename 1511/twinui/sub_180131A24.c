/*
 * XREFs of sub_180131A24 @ 0x180131A24
 * Callers:
 *     sub_1800BEE78 @ 0x1800BEE78 (sub_1800BEE78.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180131A24(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // r14
  __int64 v8; // r14

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = qword_18075FC18;
    *(_QWORD *)v4 = &off_180657FC0;
    *(_QWORD *)v4 = off_1805F6958;
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = off_180613E88;
    *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
    v7 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)v5 + 3) = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = *(_QWORD *)(a2 + 16);
    *((_QWORD *)v5 + 4) = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v5[10] = *(_DWORD *)(a2 + 24);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
