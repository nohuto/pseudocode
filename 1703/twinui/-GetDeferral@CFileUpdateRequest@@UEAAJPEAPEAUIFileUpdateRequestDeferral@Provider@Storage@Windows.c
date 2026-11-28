/*
 * XREFs of ?GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x180398FD0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1803982D4 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 */

__int64 __fastcall CFileUpdateRequest::GetDeferral(
        CFileUpdateRequest *this,
        Windows::Storage::Provider::IFileUpdateRequestDeferral **ppDeferral)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_CachedFileUpdater_FileUpdateRequest_Defer);
  *ppDeferral = 0LL;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    return CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>,1,1>,
             ppDeferral);
  return result;
}
