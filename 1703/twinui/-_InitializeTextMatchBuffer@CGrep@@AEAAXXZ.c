/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x1803879B0
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18038732C (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  unsigned __int64 cchTailLength; // rdx
  wchar_t *pszTextFetchBuffer; // r9
  unsigned __int64 v4; // r8
  wchar_t *v5; // r9
  unsigned __int64 v6; // rcx
  wchar_t *v7; // rax
  unsigned __int64 v8; // r8

  cchTailLength = this->_cchTailLength;
  pszTextFetchBuffer = this->_pszTextFetchBuffer;
  v4 = cchTailLength + this->_cchTextFetchBufferLength;
  this->_cchTextMatchBufferLength = v4;
  v5 = &pszTextFetchBuffer[-cchTailLength];
  this->_pszTextMatchBuffer = v5;
  v6 = 0LL;
  v7 = &v5[v4];
  v8 = (2 * v4 + 1) >> 1;
  if ( v5 > v7 )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      if ( !*v5 )
        *v5 = 32;
      ++v5;
      ++v6;
    }
    while ( v6 < v8 );
  }
  this->_pszTextMatchBuffer[this->_cchTextMatchBufferLength] = 0;
}
