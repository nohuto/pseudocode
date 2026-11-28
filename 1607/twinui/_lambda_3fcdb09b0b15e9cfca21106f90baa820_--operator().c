/*
 * XREFs of _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3fcdb09b0b15e9cfca21106f90baa820_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@@Z @ 0x1802D3EF0 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_3fcdb09b0b15e9cfca21106f90baa820_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C2068 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ??$LaunchFromLockScreen@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1802C6994 (--$LaunchFromLockScreen@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@Launc.c)
 *     ??$LaunchUriRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1802C6A5C (--$LaunchUriRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherD.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7188 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1802C7188.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@56@22@Z @ 0x1802CA3A4 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAU.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1802CB644 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1802CD334 (-CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802CDD0C (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802D01C0 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D0F8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1802D1830 (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D1BA4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x1802D1CF4 (-IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D21F0 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1802D2558 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator()(
        __int64 a1,
        __int64 a2,
        int a3,
        WCHAR *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v7; // edi
  __int64 v9; // rax
  int v10; // r14d
  bool v11; // r12
  __int64 *v12; // r15
  int IsCallerRunningOnLock; // edi
  int WindowData; // edi
  const struct _GUID *v15; // rdx
  bool v17[8]; // [rsp+50h] [rbp-B0h] BYREF
  HWND v18; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v19; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR Reserved1; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+78h] [rbp-88h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _QWORD v26[3]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v27[80]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v28[80]; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+150h] [rbp+50h] BYREF
  __int64 v30; // [rsp+168h] [rbp+68h]

  v26[1] = -2LL;
  v7 = a3;
  v24 = a2;
  StringRawBuffer = a4;
  v26[0] = a5;
  v9 = a6;
  v25 = a6;
  v10 = 1;
  if ( (_DWORD)a2 == 1 )
  {
    v11 = 0;
    if ( a3 >= 0 )
    {
      v12 = (__int64 *)(a1 + 64);
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        (struct wil::details::IFailureCallback *)(a1 + 64),
        (wil::ActivityThreadWatcher *)v28);
      string = 0LL;
      if ( a5 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a5 + 88LL))(a5, &string);
      }
      WindowsDeleteString(0LL);
      v19 = 0LL;
      (*(void (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)a4 + 136LL))(a4, &v19);
      v23 = 0LL;
      IsCallerRunningOnLock = CLockScreenInterop::Initialize((CLockScreenInterop *)&v23);
      v17[0] = 0;
      if ( IsCallerRunningOnLock >= 0 )
      {
        v18 = 0LL;
        if ( (int)Windows::Internal::AsyncWindowOperation::GetOwner(
                    (Windows::Internal::AsyncWindowOperation *)(a1 + 24),
                    &v18) >= 0
          && *(_QWORD *)a1 )
        {
          IsCallerRunningOnLock = CLockScreenInterop::IsCallerRunningOnLock(
                                    (CLockScreenInterop *)&v23,
                                    *(const unsigned __int16 **)a1,
                                    (unsigned __int64)v18,
                                    v17);
          v11 = v17[0];
        }
        if ( IsCallerRunningOnLock >= 0 )
        {
          v18 = 0LL;
          if ( v11 )
          {
            v17[0] = v17[0] & 0xF8 | *(_BYTE *)(a1 + 20) & 1 | (2 * (*(_BYTE *)(a1 + 56) & 1));
            Reserved1 = (LPCWSTR)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                   &hstringHeader,
                                   (const WCHAR **)a1)[1].Reserved.Reserved1;
            WindowData = Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
                           (CCachedLaunchUriRequest **)&v18,
                           &StringRawBuffer,
                           &Reserved1,
                           v17,
                           a1 + 8,
                           v26);
            v30 = 0LL;
            if ( WindowData >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              Reserved1 = WindowsGetStringRawBuffer(v19, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchFromLockScreen<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                (__int64)v12,
                (LPCWSTR *)a1,
                &Reserved1,
                &StringRawBuffer);
              WindowData = CLockScreenInterop::CacheLaunchRequest((CLockScreenInterop *)&v23, (struct IUnknown *)v18);
            }
            Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v18);
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                           (Windows::Internal::AsyncWindowOperation *)(a1 + 24),
                           v15,
                           (void **)&v18);
            if ( WindowData >= 0 )
            {
              CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
                (__int64)v27,
                *(_QWORD *)a1,
                *(_DWORD *)(a1 + 16),
                *(_BYTE *)(a1 + 20),
                *(_QWORD *)(a1 + 8),
                (__int64)v18,
                a5,
                0LL,
                *(_BYTE *)(a1 + 56),
                0);
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              Reserved1 = WindowsGetStringRawBuffer(v19, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchUriRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                (__int64)v12,
                (LPCWSTR *)a1,
                &Reserved1,
                &StringRawBuffer);
              WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                             (CBrokeredLauncher::CLaunchHelper *)v27,
                             (struct Windows::Foundation::IUriRuntimeClass *)a4);
              CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
          if ( WindowData >= 0 )
            v10 = 0;
        }
      }
      *(_DWORD *)(v25 + 16) = v10;
      v7 = 0;
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      WindowsDeleteString(v19);
      v19 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
      v9 = v25;
      a2 = v24;
    }
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 24, a2, v7, v9);
}
