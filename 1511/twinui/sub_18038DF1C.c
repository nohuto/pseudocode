/*
 * XREFs of sub_18038DF1C @ 0x18038DF1C
 * Callers:
 *     sub_180389080 @ 0x180389080 (sub_180389080.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038DC28 @ 0x18038DC28 (sub_18038DC28.c)
 *     sub_18038DE7C @ 0x18038DE7C (sub_18038DE7C.c)
 */

__int64 __fastcall sub_18038DF1C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64),
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64),
        _QWORD *a4)
{
  __int64 v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  int v11; // esi

  *a4 = 0LL;
  v8 = 0LL;
  v9 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_18038DC28((__int64)v9), (v8 = v10) != 0) )
  {
    v11 = sub_18038DE7C(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v8)(v8, dword_180621E48, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v11;
}
