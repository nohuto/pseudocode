/*
 * XREFs of _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator() @ 0x1802CB97C
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1802D3D10 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C2068 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1802C68F4 (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@56@22@Z @ 0x1802CA3A4 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAU.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1802CB644 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802CDD0C (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D0F8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1802D1F88 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct Windows::Storage::IStorageFolder *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // r14
  char v11; // si
  __int64 *v12; // rbp
  const struct _GUID *v13; // rdx
  const unsigned __int16 *v14; // r9
  int v15; // ebx
  _BYTE v17[80]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v18[80]; // [rsp+B0h] [rbp-78h] BYREF
  void *v19; // [rsp+130h] [rbp+8h] BYREF

  v7 = a3;
  v10 = a6;
  v11 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v12 = (__int64 *)(a1 + 72);
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(a1 + 72),
      (wil::ActivityThreadWatcher *)v18);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( (int)Windows::Internal::AsyncWindowOperation::GetWindowData(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                v13,
                &v19) < 0
      || (CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
            (__int64)v17,
            *(_QWORD *)a1,
            *(_DWORD *)(a1 + 32),
            *(_BYTE *)(a1 + 36),
            *(_QWORD *)(a1 + 24),
            (__int64)v19,
            0LL,
            a5,
            1,
            0),
          LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(
            (__int64)v12,
            (LPCWSTR *)a1),
          v15 = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                  (CBrokeredLauncher::CLaunchHelper *)v17,
                  a4,
                  *(const unsigned __int16 **)(a1 + 8),
                  v14),
          CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v17),
          v15 < 0) )
    {
      v11 = 0;
    }
    *(_BYTE *)(v10 + 16) = v11;
    v7 = 0;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v18);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, v7, v10);
}
