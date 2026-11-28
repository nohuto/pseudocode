/*
 * XREFs of sub_1804FDDF4 @ 0x1804FDDF4
 * Callers:
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1804FDDF4(_QWORD *a1)
{
  _BYTE *v2; // rax

  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[64] = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
    *((_QWORD *)v2 + 7) = 0LL;
    *(_QWORD *)v2 = off_18069C2B0;
    *((_DWORD *)v2 + 18) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  sub_180007414(a1);
  return a1;
}
