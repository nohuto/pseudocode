/*
 * XREFs of ?Load@CColumnList@@UEAAJPEAUIStream@@@Z @ 0x1804AA340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::Load(CColumnList *this, IStream *pstm)
{
  return LoadNoPtrDSAFromStream<CColumnList::ALCOLINFO>(pstm, (CDSA<CColumnList::ALCOLINFO> *)&this->_cRef);
}
