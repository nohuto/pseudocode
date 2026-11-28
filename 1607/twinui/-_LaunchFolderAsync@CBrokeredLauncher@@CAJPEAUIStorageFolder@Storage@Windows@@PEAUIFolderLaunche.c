/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D2000 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D2040 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C2068 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$CaptureByMoving@V?$CAutoHandle@PEAX@@@@YA?AV?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1802C59F4 (--$CaptureByMoving@V-$CAutoHandle@PEAX@@@@YA-AV-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@$$QEAV-.c)
 *     ??$CaptureByMoving@V?$CMemString@UCMemString_PolicyLocalMem@@@@@@YA?AV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyLocalMem@@@@@@$$QEAV?$CMemString@UCMemString_PolicyLocalMem@@@@@Z @ 0x1802C5A0C (--$CaptureByMoving@V-$CMemString@UCMemString_PolicyLocalMem@@@@@@YA-AV-$CCaptureByMoving@V-$CMem.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIStorageFolder@Storage@1@PEAUIFolderLauncherOptions@System@1@AEBV_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Z @ 0x1802C7C00 (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolH_ea_1802C7C00.c)
 *     ??$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA?AV01@XZ @ 0x1802C8020 (--$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA-AV01@XZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAC8 (--0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_ @ 0x1802CABF0 (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1802CB6C4 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D90 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1802D9FAC (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x180578300 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x180592420 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CBrokeredLauncher::_LaunchFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int16 *v5; // rsi
  void *v6; // r14
  unsigned __int16 **v7; // rdx
  unsigned __int16 **v8; // rdx
  void *v9; // rdx
  enum WELL_KNOWN_SID_TYPE v10; // ecx
  void **v11; // r9
  char v12; // r15
  unsigned __int16 *v13; // rdi
  void *v14; // rbx
  void *v15; // rax
  __int64 v16; // r8
  unsigned int v17; // ebx
  int v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *v20; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-B0h] BYREF
  void *v24; // [rsp+60h] [rbp-A8h] BYREF
  void *v25; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+74h] [rbp-94h]
  unsigned __int16 *v28; // [rsp+80h] [rbp-88h]
  void *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h] BYREF
  int v32; // [rsp+A0h] [rbp-68h]
  __int128 v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B8h] [rbp-50h]
  LPVOID v35[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v36; // [rsp+E8h] [rbp-20h]
  char v37; // [rsp+ECh] [rbp-1Ch]
  char v38[32]; // [rsp+F0h] [rbp-18h] BYREF
  char v39[312]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v40[40]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v41[320]; // [rsp+388h] [rbp+280h] BYREF

  v34 = -2LL;
  v30 = a2;
  LauncherDesktopProvider::LaunchFolder::Start<>((LauncherDesktopProvider::LaunchFolder *)v40);
  v5 = 0LL;
  *a3 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  hMem = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken((enum PROCESS_UICONTEXT *)&v22, &v21, &v24) < 0 )
    goto LABEL_9;
  LocalFree(0LL);
  if ( (int)CallerIdentity::GetCallingProcessPsmKey((CallerIdentity *)&hMem, v7) < 0 )
    goto LABEL_9;
  CoTaskMemFree(0LL);
  if ( (int)CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v20, v8) < 0 )
  {
    v6 = v20;
LABEL_9:
    v17 = -2147024891;
    v5 = v21;
    goto LABEL_10;
  }
  if ( CheckAndGetCapability(v10, v9, v19, v11) < 0 || (v12 = 1, !v19[0]) )
    v12 = 0;
  v13 = v21;
  v28 = v21;
  v21 = 0LL;
  v14 = v20;
  v29 = v20;
  v6 = 0LL;
  v20 = 0LL;
  CaptureByMoving<CMemString<CMemString_PolicyLocalMem>>(&v25, &hMem);
  CaptureByMoving<CAutoHandle<void *>>(v19, (__int64 *)&v24);
  v31 = 0LL;
  v32 = 7;
  v33 = 0LL;
  LauncherDesktopProvider::LaunchFolder::Split(
    (const struct LauncherDesktopProvider::LaunchFolder *)v40,
    (LauncherDesktopProvider::LaunchFolder *)v41);
  v35[0] = v13;
  v28 = 0LL;
  v35[1] = v14;
  v29 = 0LL;
  v35[2] = v25;
  v25 = 0LL;
  v15 = *(void **)v19;
  *(_QWORD *)v19 = 0LL;
  v35[3] = v15;
  v36 = v22;
  v37 = v12;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v38,
    (const struct Windows::Internal::AsyncWindowOperation *)&v31);
  LauncherDesktopProvider::LaunchFolder::LaunchFolder(
    (LauncherDesktopProvider::LaunchFolder *)v39,
    (const struct LauncherDesktopProvider::LaunchFolder *)v41);
  v26 = 1;
  v27 = 4LL;
  v17 = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions,_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_>(
          (__int64)&v26,
          a3,
          v16,
          a1,
          v30,
          (__int64)v35);
  lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_(v35);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v41);
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v31);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)v19);
  LocalFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
LABEL_10:
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v40);
  LocalFree(hMem);
  CoTaskMemFree(v6);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v24);
  CoTaskMemFree(v5);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v40);
  return v17;
}
