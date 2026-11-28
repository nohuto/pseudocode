/*
 * XREFs of sub_18038B234 @ 0x18038B234
 * Callers:
 *     sub_180388770 @ 0x180388770 (sub_180388770.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180389ECC @ 0x180389ECC (sub_180389ECC.c)
 *     sub_18038AC8C @ 0x18038AC8C (sub_18038AC8C.c)
 */

__int64 __fastcall sub_18038B234(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, _QWORD *a6)
{
  __int64 v10; // rbx
  void *v11; // rax
  int v12; // esi

  v10 = 0LL;
  *a6 = 0LL;
  v11 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 && (v10 = sub_180389ECC((__int64)v11)) != 0 )
  {
    v12 = sub_18038AC8C(v10, a1, a2, a3, a4, a5);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10)(v10, dword_180621E38, a6);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v12;
}
