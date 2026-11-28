/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x180476550
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1804765BC (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180476458 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(IQueryAssociations *queryAssocArray, const wchar_t *a2)
{
  bool v3; // di
  const wchar_t *v4; // rdx
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  assocArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  if ( queryAssocArray->QueryInterface(
         queryAssocArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         (void **)&assocArray) >= 0 )
    v3 = IsVerbHandlerAppxPackaged(assocArray.ptr_, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  return v3;
}
