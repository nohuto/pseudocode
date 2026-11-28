/*
 * XREFs of sub_1800FA8A4 @ 0x1800FA8A4
 * Callers:
 *     sub_1800FAA04 @ 0x1800FAA04 (sub_1800FAA04.c)
 * Callees:
 *     sub_1800FAAF0 @ 0x1800FAAF0 (sub_1800FAAF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FA8A4(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // esi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r14
  void (__fastcall *v8)(_DWORD *); // rdi

  v2 = 0;
  *a1 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    v7 = qword_18075FC18;
    v5[3] = 1;
    *(_QWORD *)v5 = off_1805F73E0;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *((_QWORD *)v6 + 2) = 0LL;
    v6[6] = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = off_1805F73A0;
    *((_QWORD *)v6 + 2) = *a2;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v6;
    v8 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v8 == (char *)sub_1800FAAF0 )
      sub_1800FAAF0(v6);
    else
      v8(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
