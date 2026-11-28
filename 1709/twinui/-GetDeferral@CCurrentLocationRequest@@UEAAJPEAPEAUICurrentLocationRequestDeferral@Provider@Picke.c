/*
 * XREFs of ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18035B6D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180359B74 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 */

__int64 __fastcall CCurrentLocationRequest::GetDeferral(
        CCurrentLocationRequest *this,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral **ppDeferral)
{
  __int64 result; // rax

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_FileSavePickerUI_TargetFileRequest_Defer);
  *ppDeferral = 0LL;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    return CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> >,
             ppDeferral);
  return result;
}
