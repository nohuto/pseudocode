/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18005C560
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_ @ 0x18005B890 (Windows--Internal--ComTaskPool--QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ApplicationChanged(
        CApplicationPreLaunch *this,
        IImmersiveApplication *pChangedApplication,
        __int64 changes,
        HWND__ *hwndContext)
{
  Windows::Internal::ComTaskPool::CThread *v6; // rbx
  unsigned int v7; // ebp
  Windows::Internal::ComTaskPool::CThread *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v9; // rax
  Windows::Internal::ComTaskPool::CThread *v10; // rsi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  unsigned int ptr; // r8d
  CApplicationPreLaunch::ApplicationChanged::__l6::<lambda_23c6196271d56b2953730e6578deb4e6> fnNotifyStartSysmain; // [rsp+30h] [rbp-18h] BYREF

  if ( (_DWORD)changes == 1 )
  {
    ptr = (unsigned int)this->_spunkDirectSite.ptr_;
    fnNotifyStartSysmain.pChangedApplication = pChangedApplication;
    Windows::Internal::ComTaskPool::QueueTask__lambda_23c6196271d56b2953730e6578deb4e6______ptr64_(
      (Windows::Internal::TaskApartment)this,
      (Windows::Internal::TaskOptions)pChangedApplication,
      ptr,
      &fnNotifyStartSysmain);
  }
  else if ( (_DWORD)changes == 6 || (int)changes > 12 && (int)changes <= 14 )
  {
    v6 = *(Windows::Internal::ComTaskPool::CThread **)&this->_dwGITCookie;
    if ( v6 )
    {
      ((void (__fastcall *)(_QWORD, IImmersiveApplication *, __int64, HWND__ *))v6->AddRef)(
        *(_QWORD *)&this->_dwGITCookie,
        pChangedApplication,
        changes,
        hwndContext);
      v6->AddRef(v6);
    }
    v7 = (unsigned int)this->_spunkDirectSite.ptr_;
    pTask = 0LL;
    v9 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
    v10 = (Windows::Internal::ComTaskPool::CThread *)v9;
    if ( v9 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v9);
      v10->__vftable = (Windows::Internal::ComTaskPool::CThread_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a______ptr64_::_vftable_;
      v10->_pNext = v6;
      if ( v6 )
        v6->AddRef(v6);
      pTask = v10;
    }
    Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, v7, 0, pTask, 0LL);
    if ( pTask )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))pTask->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)pTask);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)pTask);
    }
    if ( v6 )
    {
      v6->Release(v6);
      v6->Release(v6);
    }
  }
  return 0LL;
}
