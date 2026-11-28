/*
 * XREFs of ??$SaveNoPtrDSAToStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x180472914
 * Callers:
 *     ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x180472E30 (-Save@CColumnList@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 */

HRESULT __fastcall SaveNoPtrDSAToStream<CColumnList::ALCOLINFO>(IStream *pstm, CDSA<CColumnList::ALCOLINFO> *pdsa)
{
  _DSA *m_hdsa; // rax
  ULONG v5; // esi
  unsigned __int64 v6; // rcx
  HRESULT result; // eax
  const void *ItemPtr; // rax
  unsigned int cItems; // [rsp+38h] [rbp+10h] BYREF

  m_hdsa = pdsa->m_hdsa;
  if ( pdsa->m_hdsa )
    m_hdsa = (_DSA *)(unsigned int)m_hdsa->cItem;
  cItems = (unsigned int)m_hdsa;
  v5 = -1;
  v6 = 24LL * (_QWORD)m_hdsa;
  if ( (unsigned __int64)(24LL * (_QWORD)m_hdsa) <= 0xFFFFFFFF )
    v5 = 24 * (_DWORD)m_hdsa;
  result = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v6 <= 0xFFFFFFFF )
  {
    result = IStream_Write(pstm, &cItems, 4u);
    if ( result >= 0 )
    {
      if ( cItems )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(pdsa->m_hdsa, 0);
        return IStream_Write(pstm, ItemPtr, v5);
      }
    }
  }
  return result;
}
