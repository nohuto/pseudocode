/*
 * XREFs of ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C2068
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1802C8090 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1802C83D0 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1802C8710 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1802C8A3C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator() @ 0x1802CB97C (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--operator().c)
 *     _lambda_3db657fc9bb01e9bd159befc540be7c5_::operator() @ 0x1802CBB00 (_lambda_3db657fc9bb01e9bd159befc540be7c5_--operator().c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator().c)
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator().c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?Instance@LauncherDesktopProvider@@KAPEAV1@XZ @ 0x1802C1734 (-Instance@LauncherDesktopProvider@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        __int64 *a1)
{
  bool v2; // di
  struct LauncherDesktopProvider *v3; // rax
  const struct _TlgProvider_t *v4; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v6; // [rsp+30h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  DWORD *v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         a1[6],
         0,
         &v6);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  }
  else
  {
    v3 = LauncherDesktopProvider::Instance();
    v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
    if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x400000000000uLL) )
    {
      LODWORD(SRWLock) = 0;
      v11 = 0;
      p_SRWLock = &SRWLock;
      v10 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v14 = 0;
      v6 = CurrentThreadId;
      v12 = &v6;
      v13 = 4;
      TlgWrite(v4, &unk_18069079C, (LPCGUID)(a1[6] + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)a1);
}
