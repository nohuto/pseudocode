/*
 * XREFs of ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x18018A590
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x1802F80A0 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1804A9E70 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x1804AA370 (-Release@CColumnList@@UEAAKXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1804B3D58 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804B3E10 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B8500 (DSA_Destroy.c)
 */

int __fastcall CDSA_Base<CColumnList::ALCOLINFO>::Destroy(CDSA_Base<_AdapterInfo> *this)
{
  int result; // eax
  _DSA *m_hdsa; // rcx

  result = 1;
  m_hdsa = this->m_hdsa;
  if ( m_hdsa )
  {
    result = DSA_Destroy(m_hdsa);
    this->m_hdsa = 0LL;
  }
  return result;
}
