/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1804C4A88
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x1804C5274 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateMarshaledInterface<IShellItem>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IShellItem *pPointerToMarshal)
{
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v4; // rax
  CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *v5; // r8
  CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *ptr; // rdi
  CMarshaledInterface::CMarshalStream *v7; // rcx
  MARSHAL_KIND arg3; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *arg2; // [rsp+40h] [rbp+18h] BYREF

  v4 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::WeakRef::WeakRef(v4 + 1);
    v5->_cRef = 0;
    v5->__vftable = (CRefCountedObject<CMarshalInterfaceOnce<IShellItem> >_vtbl *)CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  result->ptr_ = (IAppLayoutItem *)v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  ptr = (CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *)result->ptr_;
  if ( result->ptr_ )
  {
    arg3 = MK_WEAK;
    arg2 = pPointerToMarshal;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&ptr->CMarshalInterfaceOnce<IShellItem>);
    v7 = ptr->_spMarshaledInterface._spMarshal.ptr_;
    if ( v7 )
    {
      ptr->_spMarshaledInterface._spMarshal.ptr_ = 0LL;
      v7->Release(v7);
    }
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &ptr->_spMarshaledInterface._spMarshal.ptr_,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &arg2,
                &arg3) < 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)result);
  }
  return result;
}
