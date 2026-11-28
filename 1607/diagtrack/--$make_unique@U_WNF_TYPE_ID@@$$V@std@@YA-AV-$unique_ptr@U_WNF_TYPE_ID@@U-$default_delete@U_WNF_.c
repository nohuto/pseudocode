/*
 * XREFs of ??$make_unique@U_WNF_TYPE_ID@@$$V@std@@YA?AV?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@0@XZ @ 0x1801274E8
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180128900 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<_WNF_TYPE_ID,>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x10uLL);
  *v2 = 0LL;
  v2[1] = 0LL;
  *a1 = v2;
  return a1;
}
