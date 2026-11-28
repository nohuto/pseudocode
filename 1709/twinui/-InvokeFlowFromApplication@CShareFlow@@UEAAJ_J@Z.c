/*
 * XREFs of ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x1803D6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShareFlow::InvokeFlowFromApplication(CShareFlow *this, HWND__ *hwndApp, const _GUID *a3)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = CFlowBase::_BaseInvokeFlowFromApplication(
         (CFlowBase *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeUpOnTaskCompletion,CFlowBase>,
         hwndApp,
         a3);
  if ( v4 >= 0 && (unsigned int)WinSqmIsOptedIn(v3) )
    WinSqmIncrementDWORD(0LL, 11241LL, 1LL);
  return (unsigned int)v4;
}
