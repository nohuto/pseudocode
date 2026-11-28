/*
 * XREFs of ?SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z @ 0x180087BD0
 * Callers:
 *     ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146FF0 (-MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskt.c)
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147180 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PE.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009DD90 (-GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0 (-GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationViewBase::SetVirtualDesktopId(struct _GUID *this, const struct _GUID *a2)
{
  CWin32ApplicationView *Data4; // rcx
  __int64 (__fastcall *v5)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int ViewId; // eax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  HKEY v11; // rcx
  DWORD dwOptions; // [rsp+28h] [rbp-39h]
  DWORD dwOptionsa; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+58h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-1h] BYREF
  __int64 v17; // [rsp+68h] [rbp+7h]
  __int64 v18; // [rsp+70h] [rbp+Fh]
  __int64 v19; // [rsp+78h] [rbp+17h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+80h] [rbp+1Fh] BYREF
  BYTE Data[4]; // [rsp+90h] [rbp+2Fh] BYREF
  int v22; // [rsp+94h] [rbp+33h]
  struct _GUID v23; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  SRWLock[1] = (PSRWLOCK)-2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&this[2], SRWLock);
  this[6] = *a2;
  pv = 0LL;
  v17 = -1LL;
  v18 = -1LL;
  Data4 = (CWin32ApplicationView *)this->Data4;
  v5 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)this->Data4 + 24LL);
  if ( v5 == CWin32ApplicationView::GetViewId )
  {
    ViewId = CWin32ApplicationView::GetViewId(Data4, (unsigned __int16 **)&pv);
  }
  else if ( v5 == CWinRTApplicationView::GetViewId )
  {
    ViewId = CWinRTApplicationView::GetViewId(Data4, (unsigned __int16 **)&pv);
  }
  else
  {
    ViewId = v5(Data4, (unsigned __int16 **)&pv);
  }
  if ( ViewId < 0 )
    goto LABEL_21;
  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v19);
  v8 = v19;
  if ( v19 )
  {
    v23 = this[6];
    *(_DWORD *)Data = 16;
    v22 = 1447309360;
    if ( *(_QWORD *)(v19 + 32) )
    {
      hKey = 0LL;
      v9 = RegCreateKeyExW(*(HKEY *)(v19 + 32), (LPCWSTR)pv, 0, 0LL, 1u, 0x20006u, 0LL, &hKey, 0LL);
      if ( v9 )
      {
        v10 = 89LL;
      }
      else
      {
        v9 = RegSetValueExW(hKey, L"VirtualDesktop", 0, 3u, Data, 0x18u);
        if ( !v9 )
        {
          v11 = hKey;
          hKey = 0LL;
          if ( v11 )
            RegCloseKey(v11);
          goto LABEL_17;
        }
        v10 = 97LL;
      }
      wil::details::in1diag3::Return_Win32(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
        (const char *)v9,
        dwOptionsa);
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
        (const char *)0x80270257LL,
        dwOptions);
    }
  }
LABEL_17:
  if ( v8 )
  {
    v19 = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v8 + 28), v7) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_21:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v17 = 0LL;
  v18 = 0LL;
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    SRWLock[0] = 0LL;
  }
  return 0LL;
}
