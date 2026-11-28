/*
 * XREFs of ?GetWeakRef@MultitaskingViewAnimationCoordinatorBase@@UEAA?AV?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@XZ @ 0x180334180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *__fastcall MultitaskingViewAnimationCoordinatorBase::GetWeakRef(
        MultitaskingViewAnimationCoordinatorBase *this,
        Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *result)
{
  IAppLayoutItem *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = (IAppLayoutItem *)this->m_weakRef._spWeakRef.ptr_;
  ptr = v5.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  v5.ptr_ = 0LL;
  result->ptr_ = (WeakReference::IWeakReference *)ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  return result;
}
