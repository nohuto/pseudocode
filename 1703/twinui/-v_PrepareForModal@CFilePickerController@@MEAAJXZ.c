/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1803BC2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18039CC90 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1803A3DF8 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1803B1F38 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  CCrashDetector::CHandler_vtbl *p_m_backgroundActivator; // rdi
  ICondition *ptr; // rsi
  CCrashDetector::CHandler *v4; // rax
  HRESULT started; // edi
  unsigned int v6; // edx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_backgroundActivator = (CCrashDetector::CHandler_vtbl *)&this[-1].m_backgroundActivator;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 40)) )
  {
    ptr = this->_viewFilterFactory._spExtensionsOrCondition.ptr_;
    v4 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
    if ( v4 )
    {
      v4[1].__vftable = p_m_backgroundActivator;
      v4->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_a34023e0d22cdd603e4bfb522cb80191___::_vftable_;
    }
    started = CCrashDetector::_StartMonitoringThreadOfWindow(
                (CCrashDetector *)&this->_pickerSQM._uNavigations,
                (HWND)ptr,
                v4);
    if ( started < 0 )
    {
      v6 = 551;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents((CPickerController *)this);
  if ( started < 0 )
  {
    v6 = 553;
    goto LABEL_6;
  }
  v8 = ((__int64 (__fastcall *)(CFilePickerController *))this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,CPickerController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilePickerInternal,Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::InterfaceList<IFileDialogEvents,Microsoft::WRL::Details::InterfaceList<ICompositionManager,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil> > > > >,1,0>::IFilePickerInternal::IUnknown::__vftable[1].QueryInterface)(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x22Cu, "shell\\twinui\\picker\\filepickercontroller.cpp", v8);
  return v9;
}
