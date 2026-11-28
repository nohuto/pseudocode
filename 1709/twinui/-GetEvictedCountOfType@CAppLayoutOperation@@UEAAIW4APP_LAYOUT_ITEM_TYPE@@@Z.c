/*
 * XREFs of ?GetEvictedCountOfType@CAppLayoutOperation@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804A5360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::GetEvictedCountOfType(CAppLayoutOperation *this, APP_LAYOUT_ITEM_TYPE itemType)
{
  unsigned int v2; // edi
  char v3; // si
  __int64 v5; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+20h] [rbp-68h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0;
  v3 = itemType;
  if ( (itemType & 1) != 0 )
  {
    v5 = *(_QWORD *)&this->gap18;
    spEnum.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
    if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *))(*(_QWORD *)v5 + 128LL))(
           v5,
           &spEnum) >= 0 )
    {
      while ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
      {
        if ( !this->_spAppLayoutOld.ptr_->ContainsApp(this->_spAppLayoutOld.ptr_, aleItem.pImmApp) )
          ++v2;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  }
  if ( (v3 & 4) != 0
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&this->gap18 + 80LL))(
         *(_QWORD *)&this->gap18,
         4LL)
    && !this->_spAppLayoutOld.ptr_->GetItemCountOfType(this->_spAppLayoutOld.ptr_, ALIT_BUFFER) )
  {
    ++v2;
  }
  return v2;
}
