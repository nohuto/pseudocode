/*
 * XREFs of sub_1801389CC @ 0x1801389CC
 * Callers:
 *     sub_180138940 @ 0x180138940 (sub_180138940.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180107A80 @ 0x180107A80 (sub_180107A80.c)
 *     sub_180107ACC @ 0x180107ACC (sub_180107ACC.c)
 *     sub_180138A90 @ 0x180138A90 (sub_180138A90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801389CC(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xD0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180138A90(v3);
    v6[0] = xmmword_180615D00;
    v6[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 32), v6, 1LL);
    if ( v4 >= 0 )
      v4 = sub_180107ACC(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180107A80(v2);
  return (unsigned int)v4;
}
