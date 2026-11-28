/*
 * XREFs of sub_1800CE1D0 @ 0x1800CE1D0
 * Callers:
 *     sub_1800CE098 @ 0x1800CE098 (sub_1800CE098.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CE2F0 @ 0x1800CE2F0 (sub_1800CE2F0.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800CE46C @ 0x1800CE46C (sub_1800CE46C.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CE1D0(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, void *, _QWORD *); // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  void (__fastcall *v12)(__int64); // rsi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1800CE46C(v6);
    v8 = *a3;
    sub_1800CE5C0(v7 + 16, *a2);
    sub_1800B55AC((__int64 *)(v7 + 24), v8);
    v9 = **(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7;
    if ( (char *)v9 == (char *)sub_1800CE2F0 )
      v10 = sub_1800CE2F0(v7, &unk_1805F34F8, a1);
    else
      v10 = v9(v7, &unk_1805F34F8, a1);
    v11 = v10;
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v12 == (char *)sub_1800CE370 )
      sub_1800CE370(v7);
    else
      v12(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
