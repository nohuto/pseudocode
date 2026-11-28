/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804BBB80
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1804BCEB0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int uiIndex, const _GUID *riid, void **ppv)
{
  IExtensionListItem *ptr; // rcx
  int v8; // ebx
  Microsoft::WRL::ComPtr<IExtensionListItem> spExtItem; // [rsp+30h] [rbp+8h] BYREF

  *ppv = 0LL;
  ptr = 0LL;
  spExtItem.ptr_ = 0LL;
  v8 = -2147316575;
  if ( (unsigned __int64)uiIndex < *(_QWORD *)&this->gap18 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spExtItem,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->QueryInterface + uiIndex);
    ptr = spExtItem.ptr_;
    v8 = 0;
  }
  if ( v8 >= 0 )
    v8 = ptr->QueryInterface(ptr, riid, ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
  return (unsigned int)v8;
}
