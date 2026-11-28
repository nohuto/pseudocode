/*
 * XREFs of ?ApproveWinRtActivation@ViewWrapperBase@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18011CFF0
 * Callers:
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1801142E4 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?ResumeAndNavigateView@ViewManagerBridge@@UEAAXIIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180125320 (-ResumeAndNavigateView@ViewManagerBridge@@UEAAXIIW4NavigationLevel@ViewManagerInterop@Desktop@Sh.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_5fd62be028abcf13c161f9a9791ba3a0_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_5fd62be028abcf13c161f9a9791ba3a0_@@@Z @ 0x180189D6C (--$WrapWithTask@V_lambda_5fd62be028abcf13c161f9a9791ba3a0_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?QueuePendingActivation@ViewEventDispatcher@@QEAAJPEAUIViewWrapperInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18054413C (-QueuePendingActivation@ViewEventDispatcher@@QEAAJPEAUIViewWrapperInternal@@PEAUIPropertySet@Col.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ViewWrapperBase::ApproveWinRtActivation(
        unsigned __int64 this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  RTL_SRWLOCK *v4; // r14
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // esi
  char *v8; // rbx
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  HRESULT v11; // ebx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  void (__fastcall *v16)(__int64 *, __int64, _QWORD); // rax
  void (__fastcall *v18)(__int64 *, __int64, __int64, _QWORD); // rax
  _BYTE v19[8]; // [rsp+38h] [rbp-29h] BYREF
  CTaskWindow *v20; // [rsp+40h] [rbp-21h] BYREF
  CDCompAbstractThumbnail *v21; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h]
  RTL_SRWLOCK *v24; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v23 = -2LL;
  v19[0] = 0;
  v4 = (RTL_SRWLOCK *)(this + 136);
  AcquireSRWLockExclusive((PSRWLOCK)(this + 136));
  v24 = v4;
  v20 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)a2 + 8LL))(a2);
  v19[0] = 0;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ApplicationMultiviewActivationPolicy",
    0x25u,
    0x24u);
  v6 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(&v20, v26, v5, (__int64)v19);
  v26 = 0LL;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A,
      (__int64)"shell\\twinui\\viewmanagerinterop\\inc\\viewmanagerinteroppropertysethelpers.h",
      (const char *)(unsigned int)v6);
  v7 = *(_DWORD *)(this + 228);
  if ( v7 - 4 <= 1 || !v7 )
    goto LABEL_16;
  if ( (*(_BYTE *)(this + 56) & 4) != 0 )
  {
    v7 = 4 - (v19[0] != 0);
  }
  else if ( v7 == 1 )
  {
    v7 = 2;
  }
  v8 = (char *)(this - 8);
  v21 = (CDCompAbstractThumbnail *)(this - 8);
  if ( this != 8 )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v8 + 8LL))(this - 8);
  hstringHeader.Reserved.Reserved1 = (PVOID)(this - 8);
  if ( this != 8 )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v8 + 8LL))(this - 8);
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = this - 8;
  v9 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5fd62be028abcf13c161f9a9791ba3a0_>(
                    v22,
                    &hstringHeader);
  CurrentThreadId = GetCurrentThreadId();
  v11 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0x3E80u, v9, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&hstringHeader);
  if ( v11 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
LABEL_16:
    v12 = *(unsigned int *)(this + 232);
    v13 = *(unsigned int *)(this + 108);
    v14 = *(__int64 **)(*(_QWORD *)(this + 128) + 424LL);
    v15 = *v14;
    if ( (_DWORD)v12 == (_DWORD)v13 )
    {
      v16 = *(void (__fastcall **)(__int64 *, __int64, _QWORD))(v15 + 32);
      if ( (char *)v16 == (char *)ViewManagerBridge::NavigateView )
        ViewManagerBridge::NavigateView(v14, v13, v7);
      else
        v16(v14, v13, v7);
    }
    else
    {
      v18 = *(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v15 + 40);
      if ( (char *)v18 == (char *)ViewManagerBridge::ResumeAndNavigateView )
        ViewManagerBridge::ResumeAndNavigateView(v14, v13, v12, v7);
      else
        v18(v14, v13, v12, v7);
    }
    *(_DWORD *)(this + 232) = 0;
    *(_DWORD *)(this + 56) |= 4u;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( v19[0] )
      ViewEventDispatcher::QueuePendingActivation(
        *(ViewEventDispatcher **)(this + 128),
        (struct IViewWrapperInternal *)(this & ((unsigned __int128)-(__int128)(this - 8) >> 64)),
        a2);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x129,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return (unsigned int)v11;
}
