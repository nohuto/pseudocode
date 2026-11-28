/*
 * XREFs of ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801F32C4
 * Callers:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1803BB910 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall wil::GetTokenInformationNoThrow<_TOKEN_USER>(void **a1)
{
  void *v2; // rcx
  const char *v3; // r9
  void *v4; // rbx
  unsigned int LastError; // edi
  const char *v6; // r9
  void *v7; // rcx
  void *v8; // rsi
  DWORD TokenInformationLength; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a1;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
    *a1 = 0LL;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength)
    || GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x96,
             (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
             v3);
  }
  v4 = operator new((DirectUI *)TokenInformationLength, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    if ( GetTokenInformation(
           (HANDLE)0xFFFFFFFFFFFFFFFALL,
           TokenUser,
           v4,
           TokenInformationLength,
           &TokenInformationLength) )
    {
      v7 = *a1;
      v8 = v4;
      v4 = 0LL;
      if ( v8 != *a1 )
      {
        if ( v7 )
          CZeroInitNew::operator delete(v7);
        *a1 = v8;
      }
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9B,
                    (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v6);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
      (const char *)0x8007000ELL);
  }
  if ( v4 )
    CZeroInitNew::operator delete(v4);
  return LastError;
}
