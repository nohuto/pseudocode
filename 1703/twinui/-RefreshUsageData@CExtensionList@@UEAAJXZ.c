/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1804BCEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804BBB80 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804BF250 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  unsigned int celem; // ebp
  int v2; // ebx
  unsigned int v3; // edi
  Microsoft::WRL::ComPtr<IExtensionListItemInternal> spExtItem; // [rsp+30h] [rbp+8h] BYREF

  celem = this->_rgItems._celem;
  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= celem )
      break;
    spExtItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
    v2 = CExtensionList::GetAt(
           (CExtensionList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>,
           v3,
           &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5,
           (void **)&spExtItem.ptr_);
    if ( v2 >= 0 )
      v2 = spExtItem.ptr_->RefreshUsageData(spExtItem.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtItem);
    ++v3;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
    return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime(this);
  return (unsigned int)v2;
}
