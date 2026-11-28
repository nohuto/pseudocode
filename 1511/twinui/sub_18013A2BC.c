/*
 * XREFs of sub_18013A2BC @ 0x18013A2BC
 * Callers:
 *     sub_18013A230 @ 0x18013A230 (sub_18013A230.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180106D3C @ 0x180106D3C (sub_180106D3C.c)
 *     sub_18013A3AC @ 0x18013A3AC (sub_18013A3AC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013A2BC(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  int v5; // edi
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_18013A3AC(v3);
    *v4 = &off_180616678;
    v4[2] = off_180616610;
    v2 = (__int64)v4;
    v4[3] = off_1806165F0;
    v4[8] = off_1806165D0;
    v7[1] = 0LL;
    v7[0] = xmmword_1806165C0;
    v5 = sub_1800AF7EC(v4 + 2, v7, 1LL);
    if ( v5 >= 0 )
      v5 = sub_180106D3C(v2, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    sub_180098B70(v2);
  return (unsigned int)v5;
}
