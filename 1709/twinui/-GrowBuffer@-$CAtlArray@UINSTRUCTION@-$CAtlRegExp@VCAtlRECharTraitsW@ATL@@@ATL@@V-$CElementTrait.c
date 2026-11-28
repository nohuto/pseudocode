/*
 * XREFs of ?GrowBuffer@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@AEAA_N_K@Z @ 0x1800FA880
 * Callers:
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800FC3C8 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 * Callees:
 *     free_0 @ 0x1800EEB4E (free_0.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800FA5E4 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

char __fastcall ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::GrowBuffer(
        ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION> > *this,
        size_t nNewSize)
{
  unsigned __int64 m_nMaxSize; // rdx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v5; // rax
  size_t m_nGrowBy; // rcx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v8; // rax
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v9; // rsi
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
      v8 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *)calloc(nNewSize, 0x10uLL);
      v9 = v8;
      if ( !v8 )
        return 0;
      v10 = memmove_s(v8, 16 * this->m_nSize, this->m_pData, 16 * this->m_nSize);
      ATL::AtlCrtErrorCheck(v10);
      free_0(this->m_pData);
      this->m_pData = v9;
    }
    else
    {
      if ( this->m_nGrowBy > nNewSize )
        nNewSize = this->m_nGrowBy;
      v5 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *)calloc(nNewSize, 0x10uLL);
      this->m_pData = v5;
      if ( !v5 )
        return 0;
    }
    this->m_nMaxSize = nNewSize;
  }
  return 1;
}
