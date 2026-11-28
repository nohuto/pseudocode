/*
 * XREFs of sub_1805934CC @ 0x1805934CC
 * Callers:
 *     sub_1805937F0 @ 0x1805937F0 (sub_1805937F0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180593E78 @ 0x180593E78 (sub_180593E78.c)
 */

__int64 __fastcall sub_1805934CC(__int64 a1, __int64 a2)
{
  int v3; // r9d
  void *v4; // rbx
  unsigned int v5; // edi
  int v6; // r9d
  void *v7; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 TokenInformationLength; // [rsp+48h] [rbp+10h] BYREF

  TokenInformationLength = a2;
  sub_180593E78(a1, 0LL);
  LODWORD(TokenInformationLength) = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, (PDWORD)&TokenInformationLength)
    || GetLastError() != 122 )
  {
    return sub_180047FCC((int)retaddr, 89, (int)"internal\\sdk\\inc\\wil\\tokenhelpers.h", v3);
  }
  v4 = operator new((unsigned int)TokenInformationLength, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    if ( GetTokenInformation(
           (HANDLE)0xFFFFFFFFFFFFFFFALL,
           TokenUser,
           v4,
           TokenInformationLength,
           (PDWORD)&TokenInformationLength) )
    {
      v7 = v4;
      v4 = 0LL;
      sub_180593E78(a1, v7);
      v5 = 0;
    }
    else
    {
      v5 = sub_180047FCC((int)retaddr, 94, (int)"internal\\sdk\\inc\\wil\\tokenhelpers.h", v6);
    }
  }
  else
  {
    v5 = -2147024882;
    sub_1800E45D0((int)retaddr, 93, (int)"internal\\sdk\\inc\\wil\\tokenhelpers.h", -2147024882);
  }
  if ( v4 )
    operator delete(v4);
  return v5;
}
