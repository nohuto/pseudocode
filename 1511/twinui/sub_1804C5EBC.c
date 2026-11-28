/*
 * XREFs of sub_1804C5EBC @ 0x1804C5EBC
 * Callers:
 *     sub_1804C53B0 @ 0x1804C53B0 (sub_1804C53B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 *     sub_1804C4398 @ 0x1804C4398 (sub_1804C4398.c)
 */

__int64 sub_1804C5EBC()
{
  void *v0; // rax
  __int64 v1; // rbx
  int v2; // esi
  const WCHAR *v4[3]; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v5[3]; // [rsp+38h] [rbp-18h] BYREF

  v0 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v0 && (v1 = sub_1804C4398((__int64)v0)) != 0 )
  {
    memset(v5, 0, sizeof(v5));
    v2 = sub_1801EF84C((__int64)v5, (HMODULE)&_ImageBase, 9585LL);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = sub_1801EF84C((__int64)v4, (HMODULE)&_ImageBase, 9586LL);
      if ( v2 >= 0 )
        v2 = sub_1804C3518(v5[0], v4[0], v1);
      sub_1800C57DC((__int64)v4);
    }
    sub_1800C57DC((__int64)v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
