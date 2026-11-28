/*
 * XREFs of sub_1803878F0 @ 0x1803878F0
 * Callers:
 *     sub_180387EA0 @ 0x180387EA0 (sub_180387EA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803879B0 @ 0x1803879B0 (sub_1803879B0.c)
 */

__int64 *__fastcall sub_1803878F0(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  void *v11; // rax
  __int64 v12; // rbp

  *a1 = 0LL;
  v11 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v12 = sub_1803879B0((_DWORD)v11, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v12;
  }
  return a1;
}
