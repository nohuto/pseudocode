/*
 * XREFs of ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001008C
 * Callers:
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18000FF64 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *__fastcall Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *this,
        const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *other)
{
  CMarshaledInterface::CMarshalStream *ptr; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  ptr = other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    v5.ptr_ = (IAppLayoutItem *)other->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = ptr;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&v5);
  }
  return this;
}
