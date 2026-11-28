/*
 * XREFs of sub_1802BDF60 @ 0x1802BDF60
 * Callers:
 *     sub_1802C2710 @ 0x1802C2710 (sub_1802C2710.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BEBB8 @ 0x1802BEBB8 (sub_1802BEBB8.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 *__fastcall sub_1802BDF60(__int64 *a1, _QWORD *a2, _BYTE *a3)
{
  void *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdi

  *a1 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    LOBYTE(v7) = *a3;
    v8 = sub_1802BEBB8(v6, *a2, v7);
    if ( *a1 )
      sub_18041D8C0(*a1);
    *a1 = v8;
  }
  return a1;
}
