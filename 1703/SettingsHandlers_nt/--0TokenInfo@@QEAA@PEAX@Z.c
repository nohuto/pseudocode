/*
 * XREFs of ??0TokenInfo@@QEAA@PEAX@Z @ 0x18010F678
 * Callers:
 *     _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x18010FCC8 (_lambda_5ce926d4861cc7f362005001f1bdaa93_--operator().c)
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180082BC0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?resize@?$vector@DV?$allocator@D@std@@@std@@QEAAX_K@Z @ 0x1801176B4 (-resize@-$vector@DV-$allocator@D@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
TokenInfo *__fastcall TokenInfo::TokenInfo(TokenInfo *this, void *a2)
{
  const char *v3; // r9
  HANDLE v4; // rdi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD TokenInformationLength; // [rsp+80h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp+38h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  TokenHandle = 0LL;
  if ( !OpenProcessToken(a2, 0x20008u, &TokenHandle) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xE,
      (__int64)"internal\\onecoreshell\\inc\\tokeninfo.h",
      v3);
    __debugbreak();
  }
  v4 = TokenHandle;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  GetLastError();
  std::vector<char>::resize(this, TokenInformationLength);
  if ( !GetTokenInformation(TokenHandle, TokenUser, *(LPVOID *)this, TokenInformationLength, &TokenInformationLength) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x15,
      (__int64)"internal\\onecoreshell\\inc\\tokeninfo.h",
      v5);
  if ( v4 )
    CloseHandle(v4);
  return this;
}
