/*
 * XREFs of sub_18038B310 @ 0x18038B310
 * Callers:
 *     sub_180388860 @ 0x180388860 (sub_180388860.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180389F3C @ 0x180389F3C (sub_180389F3C.c)
 *     sub_18038AD9C @ 0x18038AD9C (sub_18038AD9C.c)
 */

__int64 __fastcall sub_18038B310(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rax
  HRESULT v9; // esi

  *a3 = 0LL;
  v6 = 0LL;
  v7 = operator new(0xF8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_180389F3C((__int64)v7), (v6 = v8) != 0) )
  {
    v9 = sub_18038AD9C(v8, a1, a2);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_180621E38, a3);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v9;
}
