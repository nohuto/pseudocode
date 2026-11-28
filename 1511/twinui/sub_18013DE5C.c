/*
 * XREFs of sub_18013DE5C @ 0x18013DE5C
 * Callers:
 *     sub_18013DDD0 @ 0x18013DDD0 (sub_18013DDD0.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     sub_1800F71A0 @ 0x1800F71A0 (sub_1800F71A0.c)
 *     sub_180107C3C @ 0x180107C3C (sub_180107C3C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013DE5C(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800F71A0((__int64)v3);
    v6[0] = xmmword_180616D50;
    v6[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 16), v6, 1LL);
    if ( v4 >= 0 )
      v4 = sub_180107C3C(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_1800CC250(v2);
  return (unsigned int)v4;
}
