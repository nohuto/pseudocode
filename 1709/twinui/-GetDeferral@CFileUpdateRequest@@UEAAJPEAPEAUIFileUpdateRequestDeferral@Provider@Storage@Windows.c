/*
 * XREFs of ?GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x180363730
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x180362B30 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 */

__int64 __fastcall CFileUpdateRequest::GetDeferral(
        CFileUpdateRequest *this,
        Windows::Storage::Provider::IFileUpdateRequestDeferral **ppDeferral)
{
  __int64 result; // rax

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_FileUpdateRequest_Defer);
  *ppDeferral = 0LL;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    return CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> >,
             ppDeferral);
  return result;
}
