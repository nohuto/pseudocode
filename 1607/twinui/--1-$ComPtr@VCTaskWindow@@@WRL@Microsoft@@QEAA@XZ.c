/*
 * XREFs of ??1?$ComPtr@VCTaskWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x180274918
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTaskWindow_ITaskWindow_HWND_______ptr64_&___ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_&___ptr64_enum_TASK_WINDOW_TYPE_&___ptr64_IImmersiveApplicationInternal_____ptr64_&___ptr64_tagRECT_const_____ptr64_&___ptr64_APPLICATION_VIEW_DATA_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801F5B1A (_Microsoft--WRL--Details--MakeAndInitialize_CTaskWindow_ITaskWindow_HWND_______ptr64_-___ptr64_W.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTaskWindow_ITaskWindow_TASKWINDOW_INIT_DATA_const_____ptr64_const_&___ptr64__::_1_::dtor$0 @ 0x1802AAAF1 (_Microsoft--WRL--Details--MakeAndInitialize_CTaskWindow_ITaskWindow_TASKWINDOW_INIT_DATA_const__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CTaskWindow **__fastcall Microsoft::WRL::ComPtr<CTaskWindow>::~ComPtr<CTaskWindow>(CTaskWindow **a1)
{
  CTaskWindow **result; // rax
  CTaskWindow *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      return (CTaskWindow **)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
                               v2,
                               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release);
    else
      return (CTaskWindow **)v3();
  }
  return result;
}
