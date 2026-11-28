/*
 * XREFs of sub_18049A640 @ 0x18049A640
 * Callers:
 *     sub_18049B27C @ 0x18049B27C (sub_18049B27C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_18049A7F4 @ 0x18049A7F4 (sub_18049A7F4.c)
 */

_QWORD *__fastcall sub_18049A640(_QWORD *a1, unsigned int *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  void *v7; // rax
  __int64 v8; // rax

  v3 = 0LL;
  *a1 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    if ( *a3 )
      v3 = *a3 + 96LL;
    v8 = sub_18049A7F4(v7, *a2, v3);
    sub_1801E1330(a1, v8);
  }
  return a1;
}
