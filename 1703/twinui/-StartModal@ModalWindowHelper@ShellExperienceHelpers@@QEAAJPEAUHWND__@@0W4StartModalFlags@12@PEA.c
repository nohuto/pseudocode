/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180307B80
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___ @ 0x1802FFCA0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803060F0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wi.c)
 */

HRESULT __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        ShellExperienceHelpers::ModalWindowHelper *this,
        HWND modalWindow,
        HWND__ *ownerWindow,
        ShellExperienceHelpers::ModalWindowHelper::StartModalFlags privilegedOperations,
        IPrivilegedWindowOwnershipOperations *modalWindow_0)
{
  HRESULT v7; // ecx
  HRESULT v8; // edi
  LONG_PTR v9; // rdx
  unsigned int v10; // edx
  HRESULT result; // eax
  const char *v12; // r9
  HWND ForegroundWindow; // rax
  HWND v14; // rcx
  BOOL v15; // eax
  bool v16; // bl
  HWND hWnd; // [rsp+40h] [rbp-20h] BYREF
  LONG_PTR dwNewLong; // [rsp+48h] [rbp-18h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_faea6b891c660376365fea88cb2b00b4> options; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  hWnd = modalWindow;
  dwNewLong = (LONG_PTR)ownerWindow;
  wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)modalWindow,
    (unsigned __int64)ownerWindow);
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(dwNewLong) )
  {
    if ( !modalWindow_0 )
    {
      SetLastError(0);
      if ( !SetWindowLongPtrW(hWnd, -8, dwNewLong) && GetLastError() )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 0x126u,
                 "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
                 v12);
      v9 = dwNewLong;
      goto LABEL_15;
    }
    v8 = modalWindow_0->SetWindowOwner(modalWindow_0, hWnd, (HWND__ *)dwNewLong);
    if ( v8 < 0 )
    {
      v10 = 286;
      goto LABEL_7;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
    options.tParam1 = &hWnd;
    options.tParam2 = (HWND__ **)&dwNewLong;
    v8 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___(
           v7,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           &this->m_proxyModalWindow.ptr_,
           &options);
    if ( v8 == -2147024891 )
    {
      v9 = -1LL;
LABEL_15:
      SetWindowPos(hWnd, (HWND)v9, 0, 0, 0, 0, 0x13u);
      goto LABEL_16;
    }
    if ( v8 < 0 )
    {
      v10 = 277;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        v8);
      return v8;
    }
  }
LABEL_16:
  ForegroundWindow = GetForegroundWindow();
  v14 = (HWND)dwNewLong;
  if ( ForegroundWindow == (HWND)dwNewLong )
  {
    SetForegroundWindow(hWnd);
    v14 = (HWND)dwNewLong;
  }
  SetPropW(v14, L"ModalExperienceWindowProp", hWnd);
  v15 = EnableWindow((HWND)dwNewLong, 0);
  this->m_originalOwnerWindow = ownerWindow;
  this->m_modalWindow = hWnd;
  v16 = !v15;
  this->m_ownerWindow = (HWND__ *)dwNewLong;
  result = 0;
  this->m_needToEnableOwner = v16;
  return result;
}
