/*
 * XREFs of ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z @ 0x18018BDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::FtmBase::ReleaseMarshalData(Microsoft::WRL::FtmBase *this, IStream *pStm)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMarshal *, IStream *))ptr->ReleaseMarshalData)(ptr, pStm);
  else
    return 2147942414LL;
}
