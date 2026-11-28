/*
 * XREFs of sub_180124BF0 @ 0x180124BF0
 * Callers:
 *     sub_180124B14 @ 0x180124B14 (sub_180124B14.c)
 * Callees:
 *     sub_180124BCC @ 0x180124BCC (sub_180124BCC.c)
 *     sub_180126AC0 @ 0x180126AC0 (sub_180126AC0.c)
 *     sub_180126BDC @ 0x180126BDC (sub_180126BDC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180124BF0(volatile signed __int32 **a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  int v4; // edi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v6 = (volatile signed __int32 *)sub_180126AC0(v2);
    v3 = v6;
    v4 = sub_180126BDC(v6);
    if ( v4 >= 0 )
    {
      if ( v3 )
        _InterlockedIncrement(v3 + 3);
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180124BCC(&v6);
  return (unsigned int)v4;
}
