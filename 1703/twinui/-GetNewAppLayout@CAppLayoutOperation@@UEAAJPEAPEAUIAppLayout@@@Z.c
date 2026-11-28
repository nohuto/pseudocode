/*
 * XREFs of ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x1804E1840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutOperation::GetNewAppLayout(CAppLayoutOperation *this, IAppLayout **ppAppLayoutNew)
{
  return ((__int64 (__fastcall *)(IAppLayout *, GUID *, IAppLayout **))this->_spAppLayoutOld.ptr_->QueryInterface)(
           this->_spAppLayoutOld.ptr_,
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           ppAppLayoutNew);
}
