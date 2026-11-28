/*
 * XREFs of ?GetUIObject@DevicesCharmUISession@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803BF3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetUIObject(DevicesCharmUISession *this, IUnknown **ppUnkUIObject)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spUnkUIObject; // rbx
  IUnknown *ptr; // rax

  *ppUnkUIObject = 0LL;
  p_spUnkUIObject = &this->_spUnkUIObject;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&this->_spUnkUIObject);
  ptr = p_spUnkUIObject->ptr_;
  *ppUnkUIObject = p_spUnkUIObject->ptr_;
  return ptr == 0LL ? 0x8000FFFF : 0;
}
