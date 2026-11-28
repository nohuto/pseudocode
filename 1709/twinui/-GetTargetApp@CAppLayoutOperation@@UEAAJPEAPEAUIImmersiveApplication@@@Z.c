/*
 * XREFs of ?GetTargetApp@CAppLayoutOperation@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x1804A5650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetTargetApp(CAppLayoutOperation *this, IAppLayout **ppTargetApp)
{
  Microsoft::WRL::ComPtr<IAppLayout> *p_spAppLayoutScreen; // rbx
  __int64 result; // rax

  *ppTargetApp = 0LL;
  p_spAppLayoutScreen = &this->_spAppLayoutScreen;
  result = 2147943568LL;
  if ( this->_spAppLayoutScreen.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spAppLayoutScreen);
    *ppTargetApp = p_spAppLayoutScreen->ptr_;
    return 0LL;
  }
  return result;
}
