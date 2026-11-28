/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x180387830
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803816F0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801D441C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  unsigned int cwcLenSource; // eax
  unsigned __int64 v3; // rdx
  bool v4; // zf
  unsigned __int64 cchMaxFilter; // rax
  unsigned __int64 cchPreviousChunkBufferLength; // rcx
  unsigned __int64 cchTailRequiredSize; // r8
  wchar_t *pszPreviousChunkBuffer; // rax
  unsigned __int64 v9; // rax
  int v10; // edi
  void **p_pszChunkBuffer; // rsi
  char *v12; // rcx

  cwcLenSource = this->_chunk.cwcLenSource;
  v3 = cwcLenSource;
  if ( !cwcLenSource )
    v3 = 255LL;
  this->_fPrependTailFromPreviousChunk = 0;
  v4 = this->_chunk.breakType == CHUNK_NO_BREAK;
  this->_cchChunkBufferCapacity = v3;
  if ( v4 )
  {
    if ( this->_fFirstChunk )
      this->_fFirstChunk = 0;
    else
      this->_fPrependTailFromPreviousChunk = 1;
  }
  this->_cchTailRequiredSize = 0LL;
  cchMaxFilter = this->_cchMaxFilter;
  if ( cchMaxFilter )
    this->_cchTailRequiredSize = cchMaxFilter - 1;
  this->_pszPreviousChunkTail = 0LL;
  this->_cchPreviousChunkTailLength = 0LL;
  if ( this->_fPrependTailFromPreviousChunk )
  {
    cchPreviousChunkBufferLength = this->_cchPreviousChunkBufferLength;
    cchTailRequiredSize = this->_cchTailRequiredSize;
    pszPreviousChunkBuffer = this->_pszPreviousChunkBuffer;
    if ( cchPreviousChunkBufferLength >= cchTailRequiredSize )
    {
      this->_cchPreviousChunkTailLength = cchTailRequiredSize;
      this->_pszPreviousChunkTail = &pszPreviousChunkBuffer[cchPreviousChunkBufferLength - cchTailRequiredSize];
    }
    else
    {
      this->_pszPreviousChunkTail = pszPreviousChunkBuffer;
      this->_cchPreviousChunkTailLength = cchPreviousChunkBufferLength;
    }
    this->_cchChunkBufferCapacity = v3 + this->_cchPreviousChunkTailLength;
  }
  v9 = this->_cchChunkBufferCapacity + 1;
  if ( v9 <= 0xFFFFFFFF )
  {
    p_pszChunkBuffer = (void **)&this->_pszChunkBuffer;
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(
            (void *)0xFFFFFFFFLL,
            64,
            (unsigned int)v9,
            &this->_pszChunkBuffer);
    if ( v10 >= 0 )
    {
      if ( this->_fPrependTailFromPreviousChunk )
      {
        memcpy_0(*p_pszChunkBuffer, this->_pszPreviousChunkTail, 2 * this->_cchPreviousChunkTailLength);
        this->_cchChunkBufferLength = this->_cchPreviousChunkTailLength;
      }
      this->_cchTextFetchBufferLength = 0LL;
      v4 = this->_fPrependTailFromPreviousChunk == 0;
      v12 = (char *)*p_pszChunkBuffer;
      this->_pszTextFetchBuffer = (wchar_t *)*p_pszChunkBuffer;
      if ( !v4 )
        this->_pszTextFetchBuffer = (wchar_t *)&v12[2 * this->_cchPreviousChunkTailLength];
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
