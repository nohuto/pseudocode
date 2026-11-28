/*
 * XREFs of sub_1804590E0 @ 0x1804590E0
 * Callers:
 *     sub_18045CFB0 @ 0x18045CFB0 (sub_18045CFB0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1804591A0 @ 0x1804591A0 (sub_1804591A0.c)
 *     sub_180459330 @ 0x180459330 (sub_180459330.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1804590E0()
{
  _DWORD *v0; // rbx
  unsigned int v1; // edi
  _DWORD *v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v0;
  if ( v0 )
  {
    *(_QWORD *)v0 = &off_18068FB80;
    v0[2] = 1;
  }
  else
  {
    v0 = 0LL;
  }
  if ( v0 )
  {
    v3 = 0LL;
    v1 = sub_1804591A0(&v3, L"Picker", v0);
    sub_180459330(v0);
    sub_1801F49F0(&v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
