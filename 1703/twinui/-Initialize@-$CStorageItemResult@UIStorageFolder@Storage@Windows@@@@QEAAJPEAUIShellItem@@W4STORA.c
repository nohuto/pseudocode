/*
 * XREFs of ?Initialize@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORAGEITEM_CREATION_FLAGS@@PEBGPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1804521E0
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Initialize(
        CStorageItemResult<Windows::Storage::IStorageFolder> *this,
        IShellItem *pShellItem,
        STORAGEITEM_CREATION_FLAGS sicf,
        const wchar_t *pszPackageFamilyName)
{
  __int64 result; // rax
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  IUnknown *arg2; // [rsp+30h] [rbp+8h] BYREF
  MARSHAL_KIND arg3; // [rsp+40h] [rbp+18h] BYREF

  this->_sicf = sicf;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszPackageFamilyName,
             pszPackageFamilyName,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    arg3 = MK_WEAK;
    arg2 = pShellItem;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_marshalShellItem);
    ptr = this->_marshalShellItem._spMarshal.ptr_;
    if ( ptr )
    {
      this->_marshalShellItem._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &this->_marshalShellItem._spMarshal.ptr_,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &arg2,
             &arg3);
  }
  return result;
}
