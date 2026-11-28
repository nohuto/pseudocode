/*
 * XREFs of ??1?$ComPtr@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180275FF4
 * Callers:
 *     _CSingleViewShellExperience::RegisterSessionIdleDetector_::_1_::dtor$2 @ 0x1801F820E (_CSingleViewShellExperience--RegisterSessionIdleDetector_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>>::~ComPtr<SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
