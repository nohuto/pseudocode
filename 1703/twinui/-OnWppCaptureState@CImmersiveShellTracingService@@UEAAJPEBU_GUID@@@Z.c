/*
 * XREFs of ?OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z @ 0x18047D140
 * Callers:
 *     <none>
 * Callees:
 *     CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___ @ 0x18047CEF8 (CImmersiveShellTracingService--_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnWppCaptureState(
        CImmersiveShellTracingService *this,
        const _GUID *pGuid)
{
  CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___(
    (CImmersiveShellTracingService::OnWppCaptureState::__l2::<lambda_470114de04d70e960fecd80f4366f4c3>)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellTracingHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>,
    pGuid);
  return 0LL;
}
