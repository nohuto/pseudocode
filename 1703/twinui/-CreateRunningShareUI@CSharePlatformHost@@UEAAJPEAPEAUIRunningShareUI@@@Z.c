/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x1800B5510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePlatformHost::CreateRunningShareUI(
        CSharePlatformHost *this,
        IRunningShareUI **ppRunningShareUI)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI>(ppRunningShareUI);
}
