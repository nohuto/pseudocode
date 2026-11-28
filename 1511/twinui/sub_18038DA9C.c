/*
 * XREFs of sub_18038DA9C @ 0x18038DA9C
 * Callers:
 *     sub_180388CA0 @ 0x180388CA0 (sub_180388CA0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038D888 @ 0x18038D888 (sub_18038D888.c)
 */

__int64 __fastcall sub_18038DA9C(int a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v7; // rbx
  void *v10; // rax
  __int64 v11; // rax
  int v12; // esi

  v7 = 0LL;
  *a5 = 0LL;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 && (v11 = sub_18038D888((__int64)v10), (v7 = v11) != 0) )
  {
    *(_DWORD *)(v11 + 40) = a1;
    *(_DWORD *)(v11 + 44) = a2;
    sub_1800B7950((__int64 *)(v11 + 48), (__int64)dword_180621DA8, a3, 1);
    v12 = sub_1800C58B0(v7 + 56, a4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v7)(v7, dword_180621E38, a5);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v12;
}
