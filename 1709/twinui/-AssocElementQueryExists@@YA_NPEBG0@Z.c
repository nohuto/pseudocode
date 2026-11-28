/*
 * XREFs of ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1800F80D0
 * Callers:
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18027B030 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18027EDFC (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A8E8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1802796FC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

bool __fastcall AssocElementQueryExists(const wchar_t *progIdOrProtocol, const wchar_t *namedValue)
{
  bool v3; // di
  Microsoft::WRL::ComPtr<IPlmPackageServicing> *v5; // rax
  const _GUID *v6; // rcx
  const _GUID *v7; // r8
  Microsoft::WRL::ComPtr<IAssociationElement> associationElement; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  associationElement.ptr_ = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&associationElement);
  if ( AssocElemCreateForClass(v6, progIdOrProtocol, v7, (void **)&v5->ptr_) >= 0 )
    v3 = associationElement.ptr_->QueryExists(associationElement.ptr_, AQN_NAMED_VALUE, namedValue) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&associationElement);
  return v3;
}
