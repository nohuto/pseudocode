/*
 * XREFs of _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@@Z @ 0x1802D40D0 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802AFF78 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIDisableWindow@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Com.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C2068 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1802C682C (--$LaunchFileRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@Launch.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@56@22@Z @ 0x1802CA3A4 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAU.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1802CB644 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802CDD0C (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D0F8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D1D68 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct Windows::Storage::IStorageFile *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // r13
  int v11; // esi
  __int64 *v12; // r15
  __int64 *v13; // rax
  const struct _GUID *v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR v23[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v24[80]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[80]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  HSTRING v27; // [rsp+158h] [rbp+50h] BYREF

  v23[1] = (LPCWSTR)-2LL;
  v7 = a3;
  v10 = a6;
  v11 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v12 = (__int64 *)(a1 + 72);
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(a1 + 72),
      (wil::ActivityThreadWatcher *)v25);
    v21 = 0LL;
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDisableWindow>>(&v21);
    if ( (int)Windows::Internal::AsyncWindowOperation::GetWindowData(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                v14,
                (void **)v13) >= 0 )
    {
      string = 0LL;
      v15 = a5;
      if ( a5 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 88LL))(v15, &string);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AB,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v16);
      }
      v27 = 0LL;
      if ( a4 )
      {
        WindowsDeleteString(v27);
        v27 = 0LL;
        v17 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)a4 + 48LL))(
                a4,
                &v27);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2B1,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v17);
      }
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (__int64)v24,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 32),
        *(_BYTE *)(a1 + 36),
        *(_QWORD *)(a1 + 24),
        v21,
        v15,
        0LL,
        1,
        0);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v23[0] = WindowsGetStringRawBuffer(v27, 0LL);
      LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        (__int64)v12,
        (LPCWSTR *)a1,
        v23,
        &StringRawBuffer);
      v18 = CBrokeredLauncher::CLaunchHelper::LaunchFile(
              (CBrokeredLauncher::CLaunchHelper *)v24,
              a4,
              *(const unsigned __int16 **)(a1 + 8),
              *(const unsigned __int16 **)(a1 + 16));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v24);
      WindowsDeleteString(v27);
      v27 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      if ( v18 >= 0 )
        v11 = 0;
    }
    *(_DWORD *)(v10 + 16) = v11;
    v7 = 0;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v25);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, v7, v10);
}
