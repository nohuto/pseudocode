/*
 * XREFs of sub_180006D10 @ 0x180006D10
 * Callers:
 *     sub_180006E0C @ 0x180006E0C (sub_180006E0C.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE560 @ 0x1800CE560 (sub_1800CE560.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180006D10(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1800CE560(v5);
    v6[2] = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    v6[4] = 0LL;
    *v6 = off_1805ED040;
    v6[2] = *a2;
    v8 = v6;
    sub_180007414(&v8);
    *a1 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1800073CC(&v8);
  return v2;
}
