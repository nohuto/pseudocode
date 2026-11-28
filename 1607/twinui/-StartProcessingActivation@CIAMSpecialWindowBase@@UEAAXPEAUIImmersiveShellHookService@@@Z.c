/*
 * XREFs of ?StartProcessingActivation@CIAMSpecialWindowBase@@UEAAXPEAUIImmersiveShellHookService@@@Z @ 0x1800BF5A0
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellHookService@@@Z @ 0x180182B00 (-CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellH.c)
 * Callees:
 *     <none>
 */

void __fastcall CIAMSpecialWindowBase::StartProcessingActivation(
        CIAMSpecialWindowBase *this,
        struct IImmersiveShellHookService *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=((char *)this + 32, a2);
}
