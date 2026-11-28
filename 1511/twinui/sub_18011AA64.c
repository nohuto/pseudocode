/*
 * XREFs of sub_18011AA64 @ 0x18011AA64
 * Callers:
 *     sub_18011AA0C @ 0x18011AA0C (sub_18011AA0C.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_18011AA64(volatile signed __int32 **a1, __int64 *a2, __int64 *a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r14

  *a1 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    v10 = qword_18075FC18;
    *(_QWORD *)v6 = &off_180657FC0;
    *(_QWORD *)v6 = off_18060F038;
    *((_DWORD *)v6 + 3) = 1;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = off_18060F010;
    *((_QWORD *)v7 + 3) = v8;
    if ( *a1 )
      sub_18011A550(*a1);
    *a1 = v7;
  }
  return a1;
}
