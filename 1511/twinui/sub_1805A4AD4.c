/*
 * XREFs of sub_1805A4AD4 @ 0x1805A4AD4
 * Callers:
 *     sub_1805A4B38 @ 0x1805A4B38 (sub_1805A4B38.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805A4AD4(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *v4 = &off_1806A18E8;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
