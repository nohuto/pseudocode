/*
 * XREFs of sub_1800B250C @ 0x1800B250C
 * Callers:
 *     sub_1800B2480 @ 0x1800B2480 (sub_1800B2480.c)
 * Callees:
 *     sub_1800B2990 @ 0x1800B2990 (sub_1800B2990.c)
 *     sub_1800B2A30 @ 0x1800B2A30 (sub_1800B2A30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B250C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // edi
  void (__fastcall *v6)(_QWORD *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    v4 = qword_18075FC18;
    *((_DWORD *)v2 + 3) = 1;
    *v2 = off_1805EFBA0;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = off_1805EFB60;
    v3[2] = 0LL;
    v5 = sub_1800B2990(v3, &iid, a1);
    v6 = *(void (__fastcall **)(_QWORD *))(*v3 + 16LL);
    if ( (char *)v6 == (char *)sub_1800B2A30 )
      sub_1800B2A30(v3);
    else
      v6(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
