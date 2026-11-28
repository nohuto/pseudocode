/*
 * XREFs of sub_18007D184 @ 0x18007D184
 * Callers:
 *     sub_180137EBC @ 0x180137EBC (sub_180137EBC.c)
 *     sub_180138004 @ 0x180138004 (sub_180138004.c)
 * Callees:
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007D184(__int64 a1, int a2)
{
  int v3; // eax
  unsigned int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)(a1 + 212) = a2;
  v6[0] = stru_180602478;
  v6[1] = 0LL;
  v3 = sub_1800AF7EC(a1 + 16, v6, 1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 366LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v3);
    return v4;
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 212) & 1) != 0 )
      sub_18007CA24(a1);
    return 0LL;
  }
}
