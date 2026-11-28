/*
 * XREFs of ??1?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@std@@QEAA@XZ @ 0x18012751C
 * Callers:
 *     ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801275C0 (--_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180128900 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<_WNF_TYPE_ID>::~unique_ptr<_WNF_TYPE_ID>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
