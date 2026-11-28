/*
 * XREFs of sub_180046860 @ 0x180046860
 * Callers:
 *     sub_1800467BC @ 0x1800467BC (sub_1800467BC.c)
 * Callees:
 *     sub_1800250D0 @ 0x1800250D0 (sub_1800250D0.c)
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180046860(_QWORD *a1, int *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  _DWORD *v6; // rax
  int v7; // ecx
  _DWORD *v8; // rdi
  _DWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = (_DWORD *)sub_1800250D0((__int64)v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    v6[26] = v7;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1800468F4(&v10);
  return v2;
}
