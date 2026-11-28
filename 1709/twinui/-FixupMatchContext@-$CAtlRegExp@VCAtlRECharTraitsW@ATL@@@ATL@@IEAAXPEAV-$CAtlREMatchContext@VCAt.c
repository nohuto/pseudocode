/*
 * XREFs of ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1800FA648
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800FAB5C (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800FA628 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

void __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *pContext,
        const wchar_t *szOrig,
        const wchar_t *szNew)
{
  signed __int64 v5; // rax
  unsigned int v6; // r9d
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *m_p; // rcx
  const wchar_t *szStart; // rax

  if ( !pContext )
    ATL::AtlThrowImpl(-2147467259);
  pContext->m_Match.szStart = &szOrig[pContext->m_Match.szStart - szNew];
  v5 = (char *)pContext->m_Match.szEnd - (char *)szNew;
  v6 = 0;
  for ( pContext->m_Match.szEnd = &szOrig[v5 >> 1]; v6 < pContext->m_uNumGroups; ++v6 )
  {
    m_p = pContext->m_Matches.m_p;
    szStart = m_p[v6].szStart;
    if ( szStart )
    {
      if ( m_p[v6].szEnd )
      {
        m_p[v6].szStart = &szOrig[szStart - szNew];
        pContext->m_Matches.m_p[v6].szEnd = &szOrig[pContext->m_Matches.m_p[v6].szEnd - szNew];
      }
    }
  }
}
