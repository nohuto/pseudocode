/*
 * XREFs of ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z @ 0x18005FCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009DD30 (-GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewManager::HandleWindowReplaced(CApplicationViewManager *this, HWND a2, HWND a3)
{
  CWin32ApplicationView **v5; // rbx
  CWin32ApplicationView **v6; // rsi
  CWin32ApplicationView *v7; // rcx
  __int64 (__fastcall *v8)(CWin32ApplicationView *__hidden, HWND *); // rax
  int ThumbnailWindow; // eax
  HWND v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+68h] [rbp+20h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v12, (CApplicationViewManager *)((char *)this + 344));
  v5 = (CWin32ApplicationView **)*((_QWORD *)this + 44);
  v6 = &v5[*((_QWORD *)this + 45)];
  while ( v5 != v6 )
  {
    v7 = *v5;
    v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *__hidden, HWND *))(*(_QWORD *)*v5 + 48LL);
    if ( v8 == CWin32ApplicationView::GetThumbnailWindow )
      ThumbnailWindow = CWin32ApplicationView::GetThumbnailWindow(v7, &v11);
    else
      ThumbnailWindow = v8(v7, &v11);
    if ( ThumbnailWindow >= 0 && v11 == a3 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged(this, *v5, 12LL);
      break;
    }
    ++v5;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  return 0LL;
}
