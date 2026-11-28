/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18030EF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(CConnectedSearchShellService *this, const unsigned __int16 *a2)
{
  return Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_c8cf4e97958f364ee310ec5567eb5168_>(
           (volatile int *)this + 132,
           (__int64)a2);
}
