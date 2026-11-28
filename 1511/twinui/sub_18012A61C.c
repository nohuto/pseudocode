/*
 * XREFs of sub_18012A61C @ 0x18012A61C
 * Callers:
 *     sub_18012A590 @ 0x18012A590 (sub_18012A590.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     sub_1801081BC @ 0x1801081BC (sub_1801081BC.c)
 *     sub_18012AB64 @ 0x18012AB64 (sub_18012AB64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012A61C(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_18012AB64(v3);
    v6[0] = xmmword_1806126B0;
    v6[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 16), v6, 1LL);
    if ( v4 >= 0 )
      v4 = sub_1801081BC(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_1800CC250(v2);
  return (unsigned int)v4;
}
