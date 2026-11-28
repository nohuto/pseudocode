/*
 * XREFs of sub_1803C8470 @ 0x1803C8470
 * Callers:
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 *     sub_1803CA318 @ 0x1803CA318 (sub_1803CA318.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1803C8470(_QWORD *a1)
{
  _BYTE *v2; // rax

  v2 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[8] = 0;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
    *((_QWORD *)v2 + 7) = 0LL;
    *((_QWORD *)v2 + 8) = 0LL;
    *((_QWORD *)v2 + 9) = 0LL;
    *((_QWORD *)v2 + 10) = 0LL;
    *((_QWORD *)v2 + 11) = 0LL;
    *((_QWORD *)v2 + 12) = 0LL;
    *((_QWORD *)v2 + 13) = 0LL;
    *((_DWORD *)v2 + 28) = 2;
    *(_QWORD *)v2 = off_180680DC0;
    *((_DWORD *)v2 + 30) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  sub_180007414(a1);
  return a1;
}
