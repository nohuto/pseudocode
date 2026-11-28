/*
 * XREFs of ?GetExtensionRegistration@CExtensionListItem@@UEAAJPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180485650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionListItem::GetExtensionRegistration(
        CExtensionListItem *this,
        Windows::Foundation::IExtensionRegistration **ppExtReg)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> *p_spExtReg; // rbx
  __int64 result; // rax

  *ppExtReg = 0LL;
  p_spExtReg = &this->_spExtReg;
  result = this->_spExtReg.ptr_ == 0LL ? 0x8000FFFF : 0;
  if ( this->_spExtReg.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spExtReg);
    *ppExtReg = p_spExtReg->ptr_;
    return 0LL;
  }
  return result;
}
