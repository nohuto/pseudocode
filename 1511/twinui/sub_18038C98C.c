/*
 * XREFs of sub_18038C98C @ 0x18038C98C
 * Callers:
 *     sub_180388950 @ 0x180388950 (sub_180388950.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038C420 @ 0x18038C420 (sub_18038C420.c)
 *     sub_18038C774 @ 0x18038C774 (sub_18038C774.c)
 */

__int64 __fastcall sub_18038C98C(__int64 a1, unsigned int a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rbx
  void *v11; // rax
  __int64 v12; // rax
  int v13; // esi

  v8 = 0LL;
  *a6 = 0LL;
  v11 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 && (v12 = sub_18038C420((__int64)v11), (v8 = v12) != 0) )
  {
    v13 = sub_18038C774(v12, a1, a2, a3, a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v8)(v8, dword_180621E38, a6);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v13;
}
