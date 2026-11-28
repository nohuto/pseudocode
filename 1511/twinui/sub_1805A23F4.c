/*
 * XREFs of sub_1805A23F4 @ 0x1805A23F4
 * Callers:
 *     sub_1803043C0 @ 0x1803043C0 (sub_1803043C0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805A23F4(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[2] = 1;
    *(_QWORD *)v2 = &off_1806A1418;
    *((_QWORD *)v2 + 2) = 0LL;
    v2[6] = 0;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
