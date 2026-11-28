/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18048E258
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18048EA54 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateMarshaledInterface<IShellItem>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IShellItem *pPointerToMarshal)
{
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v4; // rax
  CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *v5; // r8
  CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *ptr; // rdi
  CMarshaledInterface::CMarshalStream *v7; // rcx
  CMarshaledInterface::CMarshalStream *v8; // rcx
  MARSHAL_KIND v10; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+40h] [rbp+18h] BYREF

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
    v7 = ptr->_spMarshaledInterface._spMarshal.ptr_;
    v10 = MK_WEAK;
    v11 = pPointerToMarshal;
    if ( v7 )
    {
      ptr->_spMarshaledInterface._spMarshal.ptr_ = 0LL;
      v7->Release(v7);
    }
    v8 = ptr->_spMarshaledInterface._spMarshal.ptr_;
    if ( v8 )
    {
      ptr->_spMarshaledInterface._spMarshal.ptr_ = 0LL;
      v8->Release(v8);
    }
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &ptr->_spMarshaledInterface._spMarshal.ptr_,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v11,
                &v10) < 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)result);
  }
  return result;
}
