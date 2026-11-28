/*
 * XREFs of sub_180308978 @ 0x180308978
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803074B8 @ 0x1803074B8 (sub_1803074B8.c)
 */

__int64 __fastcall sub_180308978(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rax

  v4 = 0;
  *a4 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_1803074B8(v9, a1, a2, a3)) != 0LL )
    *a4 = v10;
  else
    return (unsigned int)-2147024882;
  return v4;
}
