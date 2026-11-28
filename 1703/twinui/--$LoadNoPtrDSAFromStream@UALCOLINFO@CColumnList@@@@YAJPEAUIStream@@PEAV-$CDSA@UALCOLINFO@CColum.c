/*
 * XREFs of ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1804A9E70
 * Callers:
 *     ?Load@CColumnList@@UEAAJPEAUIStream@@@Z @ 0x1804AA340 (-Load@CColumnList@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x18018A590 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x18037E194 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x1804A9FD0 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 */

__int64 __fastcall LoadNoPtrDSAFromStream<CColumnList::ALCOLINFO>(IStream *pstm, CDSA<CColumnList::ALCOLINFO> *pdsa)
{
  HRESULT appended; // ebx
  int v5; // edi
  int *v6; // r8
  _DSA *m_hdsa; // rax
  unsigned int cItems; // [rsp+20h] [rbp-30h] BYREF
  CDSA<CColumnList::ALCOLINFO> dsa; // [rsp+28h] [rbp-28h] BYREF
  CColumnList::ALCOLINFO item; // [rsp+30h] [rbp-20h] BYREF

  appended = IStream_Read(pstm, &cItems, 4u);
  if ( appended >= 0 )
  {
    dsa.m_hdsa = 0LL;
    v5 = 0;
    appended = !CDSA_Base<CColumnList::ALCOLINFO>::Create(&dsa, cItems + 1) ? 0x8007000E : 0;
    if ( cItems )
    {
      while ( appended >= 0 )
      {
        appended = IStream_Read(pstm, &item, 0x18u);
        if ( appended >= 0 )
          appended = CDSA_Base<CColumnList::ALCOLINFO>::AppendItem(&dsa, &item, v6);
        if ( ++v5 >= cItems )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( appended >= 0 )
      {
        m_hdsa = dsa.m_hdsa;
        dsa.m_hdsa = 0LL;
        pdsa->m_hdsa = m_hdsa;
      }
    }
    CDSA_Base<CColumnList::ALCOLINFO>::Destroy((CDSA_Base<_AdapterInfo> *)&dsa);
  }
  return (unsigned int)appended;
}
