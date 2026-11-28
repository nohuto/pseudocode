/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180413200
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180410260 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_faea6b891c660376365fea88cb2b00b4_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_faea6b891c660376365fea88cb2b00b4_@@@Z @ 0x18040CBC8 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 a1,
        HWND a2,
        LONG_PTR a3,
        __int64 a4,
        __int64 dwErrCode)
{
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // edi
  LONG_PTR v10; // rdx
  __int64 v11; // rdx
  __int64 result; // rax
  const char *v13; // r9
  HWND ForegroundWindow; // rax
  HWND v15; // rcx
  BOOL v16; // eax
  bool v17; // bl
  _QWORD v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HWND hWnd; // [rsp+78h] [rbp+28h] BYREF
  LONG_PTR dwNewLong; // [rsp+80h] [rbp+30h] BYREF

  dwNewLong = a3;
  hWnd = a2;
  if ( !(unsigned int)IsShellManagedWindow(a2, a2) || (unsigned int)IsShellManagedWindow(dwNewLong, v6) )
  {
    if ( !dwErrCode )
    {
      SetLastError(0);
      if ( !SetWindowLongPtrW(hWnd, -8, dwNewLong) && GetLastError() )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xF6,
                 (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
                 v13);
      v10 = dwNewLong;
      goto LABEL_15;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, HWND, LONG_PTR))(*(_QWORD *)dwErrCode + 24LL))(dwErrCode, hWnd, dwNewLong);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 238LL;
      goto LABEL_7;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
    v18[0] = &hWnd;
    v18[1] = &dwNewLong;
    v8 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_faea6b891c660376365fea88cb2b00b4_>(
           v7,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           (void **)a1,
           (__int64)v18);
    v9 = v8;
    if ( v8 == -2147024891 )
    {
      v10 = -1LL;
LABEL_15:
      SetWindowPos(hWnd, (HWND)v10, 0, 0, 0, 0, 0x13u);
      goto LABEL_16;
    }
    if ( v8 < 0 )
    {
      v11 = 229LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
LABEL_16:
  ForegroundWindow = GetForegroundWindow();
  v15 = (HWND)dwNewLong;
  if ( ForegroundWindow == (HWND)dwNewLong )
  {
    SetForegroundWindow(hWnd);
    v15 = (HWND)dwNewLong;
  }
  SetPropW(v15, L"ModalExperienceWindowProp", hWnd);
  v16 = EnableWindow((HWND)dwNewLong, 0);
  *(_QWORD *)(a1 + 8) = hWnd;
  v17 = !v16;
  *(_QWORD *)(a1 + 16) = dwNewLong;
  result = 0LL;
  *(_BYTE *)(a1 + 24) = v17;
  return result;
}
