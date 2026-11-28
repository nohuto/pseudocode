/*
 * XREFs of sub_1800CEC48 @ 0x1800CEC48
 * Callers:
 *     sub_1800CEBAC @ 0x1800CEBAC (sub_1800CEBAC.c)
 * Callees:
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     sub_1800CED80 @ 0x1800CED80 (sub_1800CED80.c)
 *     sub_1800CEE00 @ 0x1800CEE00 (sub_1800CEE00.c)
 *     sub_1800CEE3C @ 0x1800CEE3C (sub_1800CEE3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CEC48(_QWORD *a1, __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, void *, _QWORD *); // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  void (__fastcall *v11)(__int64); // rsi
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1800CEE3C(v4);
    v6 = *a2;
    v7 = v5;
    if ( *(_QWORD *)(v5 + 24) != v6 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v13 = *(_QWORD *)(v7 + 24);
      *(_QWORD *)(v7 + 24) = v6;
      sub_1800CE29C(&v13);
    }
    v8 = **(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7;
    if ( (char *)v8 == (char *)sub_1800CED80 )
      v9 = sub_1800CED80(v7, &unk_1805F3670, a1);
    else
      v9 = v8(v7, &unk_1805F3670, a1);
    v10 = v9;
    v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v11 == (char *)sub_1800CEE00 )
      sub_1800CEE00(v7);
    else
      v11(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
