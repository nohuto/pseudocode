/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1804ADBC4
 * Callers:
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18029542C (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV-$ComPtr@UIAssocHandler@@@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1804ADB58 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(const wchar_t *progId, const wchar_t *a2)
{
  bool v3; // bl
  const wchar_t *v4; // rdx
  CLSID clsid; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IQueryAssociations> assocArray; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  assocArray.ptr_ = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)&assocArray.ptr_) >= 0
    && assocArray.ptr_->Init(assocArray.ptr_, 2048u, progId, 0LL, 0LL) >= 0 )
  {
    v3 = IsVerbHandlerAppxPackaged(assocArray.ptr_, v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  return v3;
}
