/*
 * XREFs of ?RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x180384680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037A7AC (--$As@UIHostedApplicationTaskCompletion@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::RemoveTaskCompletionCategory(CAppInstanceView *this)
{
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *p_spsf; // rcx
  int v2; // ebx
  Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> spTaskCompletion; // [rsp+40h] [rbp+8h] BYREF

  spTaskCompletion.ptr_ = 0LL;
  p_spsf = (Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *)&this->_spsf;
  if ( p_spsf->ptr_ )
    v2 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
           p_spsf,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> >)&spTaskCompletion);
  else
    v2 = -2147467259;
  if ( v2 >= 0 )
    v2 = spTaskCompletion.ptr_->SetTaskCompletionCategory(spTaskCompletion.ptr_, PT_TC_NONE);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTaskCompletion);
  return (unsigned int)v2;
}
