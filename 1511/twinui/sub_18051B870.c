/*
 * XREFs of sub_18051B870 @ 0x18051B870
 * Callers:
 *     sub_18051B1F0 @ 0x18051B1F0 (sub_18051B1F0.c)
 *     sub_18051B2A0 @ 0x18051B2A0 (sub_18051B2A0.c)
 *     sub_18051B380 @ 0x18051B380 (sub_18051B380.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18051B588 @ 0x18051B588 (sub_18051B588.c)
 *     sub_18051B924 @ 0x18051B924 (sub_18051B924.c)
 *     sub_180539D2C @ 0x180539D2C (sub_180539D2C.c)
 *     sub_18053B23C @ 0x18053B23C (sub_18053B23C.c)
 */

__int64 __fastcall sub_18051B870(__int64 a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 104) )
  {
    return 0;
  }
  else if ( *(_DWORD *)(a1 + 116) )
  {
    sub_18051B588(a1);
    v2 = -2147024882;
    v3 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v3 )
      v3 = (void *)sub_180539D2C(v3);
    *(_QWORD *)(a1 + 104) = v3;
    if ( v3 )
    {
      v2 = 0;
      sub_18053B23C(v3);
      if ( (int)sub_18051B924(a1, &v5) >= 0 )
        *(_OWORD *)(*(_QWORD *)(a1 + 104) + 348LL) = v5;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
