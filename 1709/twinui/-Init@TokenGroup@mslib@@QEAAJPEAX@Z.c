/*
 * XREFs of ?Init@TokenGroup@mslib@@QEAAJPEAX@Z @ 0x1804619E0
 * Callers:
 *     _anonymous_namespace_::isAdministrator @ 0x180461A84 (_anonymous_namespace_--isAdministrator.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall mslib::TokenGroup::Init(mslib::TokenGroup *this, void *h)
{
  _TOKEN_GROUPS *v4; // rax
  HRESULT result; // eax
  unsigned int dwInfoBufferSize; // [rsp+50h] [rbp+18h] BYREF

  dwInfoBufferSize = 0;
  if ( GetTokenInformation(h, TokenGroups, 0LL, 0, &dwInfoBufferSize) )
    return 0;
  if ( GetLastError() != 122 )
    goto LABEL_6;
  v4 = (_TOKEN_GROUPS *)LocalAlloc(0, dwInfoBufferSize);
  this->_pTokenInfo = v4;
  if ( !v4 )
    return -2147024882;
  if ( GetTokenInformation(h, TokenGroups, v4, dwInfoBufferSize, &dwInfoBufferSize) )
    return 0;
LABEL_6:
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
