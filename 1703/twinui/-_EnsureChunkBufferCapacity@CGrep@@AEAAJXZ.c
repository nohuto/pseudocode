/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x180386C90
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18038732C (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1802E0DA4 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 cchMaxFilter; // rdx
  unsigned __int64 cchChunkBufferCapacity; // r14
  unsigned __int64 cchChunkBufferLength; // rcx
  int v5; // r8d
  wchar_t **p_pszChunkBuffer; // rdi
  wchar_t *pszChunkBuffer; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // kr00_8
  wchar_t *v13; // rcx

  cchMaxFilter = this->_cchMaxFilter;
  cchChunkBufferCapacity = this->_cchChunkBufferCapacity;
  cchChunkBufferLength = this->_cchChunkBufferLength;
  v5 = 0;
  if ( cchMaxFilter < 8 )
    cchMaxFilter = 8LL;
  if ( cchChunkBufferCapacity < cchMaxFilter + cchChunkBufferLength )
  {
    p_pszChunkBuffer = &this->_pszChunkBuffer;
    this->_cchChunkBufferCapacity = 2 * cchChunkBufferCapacity;
    pszChunkBuffer = this->_pszChunkBuffer;
    v8 = 2 * cchChunkBufferCapacity + 1;
    this->_pszChunkBuffer = 0LL;
    if ( v8 <= 0xFFFFFFFF )
    {
      v9 = (unsigned int)v8;
      v11 = (unsigned int)v8;
      v10 = (unsigned int)v8 * (unsigned __int128)2uLL;
      *p_pszChunkBuffer = 0LL;
      if ( is_mul_ok(v11, 2uLL) )
      {
        v5 = CTLocalAllocPolicy::Realloc((void *)v9, DWORD2(v10), pszChunkBuffer, v10, (void **)&this->_pszChunkBuffer);
        if ( v5 >= 0 )
        {
          v13 = *p_pszChunkBuffer;
          this->_pszTextFetchBuffer = &(*p_pszChunkBuffer)[this->_pszTextFetchBuffer - pszChunkBuffer];
          v13[this->_cchChunkBufferLength] = 0;
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = -2147024362;
      }
      *p_pszChunkBuffer = pszChunkBuffer;
      this->_cchChunkBufferCapacity = cchChunkBufferCapacity;
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v5;
}
