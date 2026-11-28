/*
 * XREFs of ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x18027885C
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027F7A8 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z @ 0x180279088 (--0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027C750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 */

Microsoft::WRL::ComPtr<CStoreHandler> *__fastcall Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
        Microsoft::WRL::ComPtr<CStoreHandler> *result,
        IAssociationElement **<args_0>)
{
  CStoreHandler *v4; // rax
  CStoreHandler *v5; // rax
  CStoreHandler *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CStoreHandler *)operator new(0x48uLL, &std::nothrow);
  if ( v4 )
  {
    CStoreHandler::CStoreHandler(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
