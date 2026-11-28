/*
 * XREFs of ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801D89F4
 * Callers:
 *     ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801D8978 (--$GetTokenInformation@U_TOKEN_USER@@@wil@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_T.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::GetTokenInformationNoThrow<_TOKEN_USER>(
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > *tokenInfo,
        void *a2)
{
  _TOKEN_USER *Myptr; // rcx
  const char *v4; // r9
  _TOKEN_USER *v5; // rbx
  unsigned int LastError; // edi
  const char *v7; // r9
  _TOKEN_USER *v8; // rsi
  _TOKEN_USER *v9; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  void *tokenInfoSize; // [rsp+58h] [rbp+10h] OVERLAPPED BYREF

  tokenInfoSize = a2;
  Myptr = tokenInfo->_Myptr;
  if ( Myptr )
  {
    operator delete(Myptr);
    tokenInfo->_Myptr = 0LL;
  }
  LODWORD(tokenInfoSize) = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, (PDWORD)&tokenInfoSize)
    || GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(retaddr, 0x96u, "internal\\sdk\\inc\\wil\\tokenhelpers.h", v4);
  }
  v5 = (_TOKEN_USER *)operator new((unsigned int)tokenInfoSize, &std::nothrow);
  if ( v5 )
  {
    if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, v5, (DWORD)tokenInfoSize, (PDWORD)&tokenInfoSize) )
    {
      v8 = v5;
      v5 = 0LL;
      v9 = tokenInfo->_Myptr;
      if ( v8 != tokenInfo->_Myptr )
      {
        if ( v9 )
          operator delete(v9);
        tokenInfo->_Myptr = v8;
      }
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x9Bu,
                    "internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v7);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x9Au, "internal\\sdk\\inc\\wil\\tokenhelpers.h", -2147024882);
  }
  if ( v5 )
    operator delete(v5);
  return LastError;
}
