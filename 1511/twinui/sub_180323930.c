/*
 * XREFs of sub_180323930 @ 0x180323930
 * Callers:
 *     sub_180324220 @ 0x180324220 (sub_180324220.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18034FF28 @ 0x18034FF28 (sub_18034FF28.c)
 */

_QWORD *__fastcall sub_180323930(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx

  *a1 = 0LL;
  v2 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_18034FF28(v2);
    *(_QWORD *)v3 = off_180677238;
    *(_QWORD *)(v3 + 28) = 0LL;
    v3[36] = 0;
    *((_DWORD *)v3 + 6) = GetSystemMetrics(68) + 12;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
