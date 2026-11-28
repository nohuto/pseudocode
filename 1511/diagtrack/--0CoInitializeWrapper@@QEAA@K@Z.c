/*
 * XREFs of ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180071FD8
 * Callers:
 *     ?Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180071870 (-Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     RunDll32Main @ 0x1800BB0E0 (RunDll32Main.c)
 *     ?Execute@CCreateSifAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F7590 (-Execute@CCreateSifAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

CoInitializeWrapper *__fastcall CoInitializeWrapper::CoInitializeWrapper(CoInitializeWrapper *this)
{
  HRESULT v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\CoInitializeWrapper.h",
      (const char *)(unsigned int)v2,
      v4);
    __debugbreak();
  }
  return this;
}
