/*
 * XREFs of sub_1802ECDEC @ 0x1802ECDEC
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E947C @ 0x1802E947C (sub_1802E947C.c)
 */

__int64 __fastcall sub_1802ECDEC(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1802E947C((__int64)v5, a1)) != 0 )
    *a2 = v6 + 8;
  else
    return (unsigned int)-2147024882;
  return v2;
}
