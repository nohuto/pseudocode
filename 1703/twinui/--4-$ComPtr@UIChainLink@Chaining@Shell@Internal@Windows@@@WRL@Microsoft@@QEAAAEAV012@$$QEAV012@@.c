/*
 * XREFs of ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180301664
 * Callers:
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180304B38 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *this,
        Microsoft::WRL::ComPtr<ITaskService> *other)
{
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rcx
  Windows::Internal::Shell::Chaining::IChainLink *v4; // rax
  Microsoft::WRL::ComPtr<ITaskService> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v6 != other )
  {
    ptr = (Windows::Internal::Shell::Chaining::IChainLink *)other->ptr_;
    other->ptr_ = 0LL;
  }
  v4 = this->ptr_;
  this->ptr_ = ptr;
  v6.ptr_ = (ITaskService *)v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return this;
}
