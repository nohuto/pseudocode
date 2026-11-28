/*
 * XREFs of sub_180121D30 @ 0x180121D30
 * Callers:
 *     sub_180121CE0 @ 0x180121CE0 (sub_180121CE0.c)
 * Callees:
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180121D30(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r14
  HSTRING *v7; // rdi
  int v8; // eax
  HSTRING v9; // rbp
  HRESULT v10; // eax
  __int64 v11; // r14
  __int64 v12; // r14

  *a1 = 0LL;
  v4 = operator new(0x178uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = qword_18075FC18;
    *(_QWORD *)v4 = &off_180657FC0;
    *(_QWORD *)v4 = off_1805F6958;
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = off_1806103E8;
    v7 = (HSTRING *)(v5 + 6);
    *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
    *((_QWORD *)v5 + 3) = 0LL;
    v8 = *(_DWORD *)(a2 + 16);
    v5[8] = v8;
    if ( v8 >= 0 )
    {
      v9 = *(HSTRING *)(a2 + 8);
      v10 = 0;
      if ( !v9 || v9 != *v7 )
      {
        WindowsDeleteString(*v7);
        *v7 = 0LL;
        v10 = WindowsDuplicateString(v9, (HSTRING *)v5 + 3);
      }
      v5[8] = v10;
    }
    v11 = *(_QWORD *)(a2 + 24);
    *((_QWORD *)v5 + 5) = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = *(_QWORD *)(a2 + 32);
    *((_QWORD *)v5 + 6) = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    sub_1800A30F0((__int64)(v5 + 14), (_QWORD *)(a2 + 40));
    *((_QWORD *)v5 + 7) = off_1805EF190;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
