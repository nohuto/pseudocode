/*
 * XREFs of ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1800FA7B4
 * Callers:
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800FC36C (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 * Callees:
 *     free_0 @ 0x1800EEB4E (free_0.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800FA5E4 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

char __fastcall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(
        ATL::CAtlArray<void *,ATL::CElementTraits<void *> > *this,
        size_t nNewSize)
{
  unsigned __int64 m_nMaxSize; // rdx
  void **v5; // rax
  size_t m_nGrowBy; // rcx
  void **v8; // rax
  void **v9; // rsi
  errno_t v10; // eax

  m_nMaxSize = this->m_nMaxSize;
  if ( nNewSize > m_nMaxSize )
  {
    if ( this->m_pData )
    {
      m_nGrowBy = this->m_nGrowBy;
      if ( !m_nGrowBy )
      {
        m_nGrowBy = m_nMaxSize >> 1;
        if ( nNewSize - m_nMaxSize > m_nMaxSize >> 1 )
          m_nGrowBy = nNewSize - m_nMaxSize;
      }
      if ( nNewSize < m_nMaxSize + m_nGrowBy )
        nNewSize = m_nMaxSize + m_nGrowBy;
      v8 = (void **)calloc(nNewSize, 8uLL);
      v9 = v8;
      if ( !v8 )
        return 0;
      v10 = memmove_s(v8, 8 * this->m_nSize, this->m_pData, 8 * this->m_nSize);
      ATL::AtlCrtErrorCheck(v10);
      free_0(this->m_pData);
      this->m_pData = v9;
    }
    else
    {
      if ( this->m_nGrowBy > nNewSize )
        nNewSize = this->m_nGrowBy;
      v5 = (void **)calloc(nNewSize, 8uLL);
      this->m_pData = v5;
      if ( !v5 )
        return 0;
    }
    this->m_nMaxSize = nNewSize;
  }
  return 1;
}
