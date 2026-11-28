/*
 * XREFs of ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x180187840
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef___::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037A6A4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038D3EC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67_____lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x180393834 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___--CTaskW.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x180394F90 (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804450E4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--CTaskW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CMarshaledInterface *__fastcall CMarshaledInterface::operator=(
        CMarshaledInterface *this,
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *other)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v5; // rax
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)this);
  ptr = 0LL;
  if ( &v7 != other )
  {
    ptr = (CMarshaledInterface::CMarshalStream *)other->ptr_;
    other->ptr_ = 0LL;
  }
  v5 = this->_spMarshal.ptr_;
  this->_spMarshal.ptr_ = ptr;
  v7.ptr_ = (PenWorkspace::Discover::RecentAppsCache *)v5;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v7);
  return this;
}
