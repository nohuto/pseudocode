/*
 * XREFs of ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180392DAC
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180398EC4 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A0A80 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z @ 0x18039340C (--0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
        __int64 *a1,
        struct IAssociationElement **a2)
{
  CStoreHandler *v4; // rax
  volatile int *v5; // rdx
  CStoreHandler *v6; // rdi

  *a1 = 0LL;
  v4 = (CStoreHandler *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CStoreHandler::CStoreHandler(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
