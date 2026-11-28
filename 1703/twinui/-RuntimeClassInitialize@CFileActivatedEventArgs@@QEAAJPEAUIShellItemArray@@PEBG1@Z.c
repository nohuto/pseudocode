/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804B8D44
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x1804B8CB8 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801F1F50 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1804B8C4C (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        IShellItemArray *pShellItemArray,
        const wchar_t *pszVerb,
        const wchar_t *a4)
{
  int StorageItemVectorViewFromShellItemArray; // ebx
  const wchar_t *v7; // rdx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  IUnknown *arg2; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spStorageItemVectorView; // [rsp+60h] [rbp+18h] BYREF
  const wchar_t *arg3; // [rsp+68h] [rbp+20h] BYREF

  arg3 = a4;
  if ( !pszVerb )
    pszVerb = pszStatus;
  if ( pszVerb )
    StorageItemVectorViewFromShellItemArray = Windows::Internal::String::_InitializeHelper(&this->_strVerb, pszVerb);
  else
    StorageItemVectorViewFromShellItemArray = -2147467261;
  if ( StorageItemVectorViewFromShellItemArray >= 0 )
  {
    spStorageItemVectorView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemVectorView);
    StorageItemVectorViewFromShellItemArray = CreateStorageItemVectorViewFromShellItemArray(
                                                pShellItemArray,
                                                v7,
                                                &spStorageItemVectorView.ptr_);
    if ( StorageItemVectorViewFromShellItemArray >= 0 )
    {
      LODWORD(arg3) = 2;
      arg2 = spStorageItemVectorView.ptr_;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_spMarshalStorageItemVectorView);
      ptr = this->_spMarshalStorageItemVectorView._spMarshal.ptr_;
      if ( ptr )
      {
        this->_spMarshalStorageItemVectorView._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      StorageItemVectorViewFromShellItemArray = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                                  &this->_spMarshalStorageItemVectorView._spMarshal.ptr_,
                                                  &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
                                                  &arg2,
                                                  (MARSHAL_KIND *)&arg3);
      if ( StorageItemVectorViewFromShellItemArray >= 0 )
        StorageItemVectorViewFromShellItemArray = Windows::Internal::String::Initialize(
                                                    &this->_strCallerPFN,
                                                    pszStatus,
                                                    0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemVectorView);
  }
  return (unsigned int)StorageItemVectorViewFromShellItemArray;
}
