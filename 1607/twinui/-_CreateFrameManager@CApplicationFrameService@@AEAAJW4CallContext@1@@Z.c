/*
 * XREFs of ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z @ 0x1800531F0
 * Callers:
 *     _lambda_a0fa3451ec3be7763763dfca9d611c13_::operator() @ 0x18003C710 (_lambda_a0fa3451ec3be7763763dfca9d611c13_--operator().c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18002CC6C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_27283753ed325f6243441eb816a28818_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_27283753ed325f6243441eb816a28818_@@@Z @ 0x18002CCF8 (--$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_27283753ed325f6243441eb816a28818_@@@CCrashDe.c)
 *     ??$Start@$$V@AppFrameHostStartup@CAppManagerTelemetry@@SA?AV01@XZ @ 0x1800385A0 (--$Start@$$V@AppFrameHostStartup@CAppManagerTelemetry@@SA-AV01@XZ.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038670 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180053478 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x180179A2C (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationFrameService::_CreateFrameManager(__int64 a1, int a2)
{
  int Instance; // ebx
  unsigned int v5; // r9d
  __int64 v6; // rdx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  void *v9; // rdx
  unsigned int v10; // r9d
  const char *v12; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *v13; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *v14; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *v15; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *v16; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  struct IUnknown *ppv; // [rsp+48h] [rbp-C0h] BYREF
  void *v20[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v20[1] = (void *)-2LL;
  CAppManagerTelemetry::AppFrameHostStartup::Start<>((CAppManagerTelemetry::AppFrameHostStartup *)v21);
  CCrashDetector::StopMonitoring((CCrashDetector *)(a1 + 184));
  LODWORD(v18) = 0;
  ppv = 0LL;
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationFrameManager,
               0LL,
               0x404u,
               &GUID_d6defab3_dbb9_4413_8af9_554586fdff94,
               (LPVOID *)&ppv);
  LODWORD(v17) = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x4C6,
    (unsigned int)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (__int64)"Failed to connect to the application frame host server",
    v12);
  if ( !a2 )
  {
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v17,
      L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
      (const unsigned __int16 *)0x4C7,
      v5,
      0LL,
      v13,
      v17);
    Instance = (int)v17;
  }
  if ( Instance < 0 )
    goto LABEL_18;
  if ( a1 )
    v6 = a1 + 40;
  else
    v6 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64 *))ppv->__vftable[2].QueryInterface)(
               ppv,
               v6,
               &v18);
  LODWORD(v17) = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x4CE,
    (unsigned int)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (__int64)"Failed to register for application frame events",
    (const char *)v13);
  if ( !a2 )
  {
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v17,
      L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
      (const unsigned __int16 *)0x4CF,
      v7,
      0LL,
      v14,
      v17);
    Instance = (int)v17;
  }
  if ( Instance < 0 )
    goto LABEL_18;
  Instance = IUnknown_GetServerProcessHandle(ppv, 0x100000u, v20);
  LODWORD(v17) = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x4D5,
    (unsigned int)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (__int64)"Failed to open a handle on the application frame host server for waiting purposes",
    (const char *)v14);
  if ( !a2 )
  {
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v17,
      L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
      (const unsigned __int16 *)0x4D6,
      v8,
      0LL,
      v15,
      v17);
    Instance = (int)v17;
  }
  if ( Instance < 0 )
    goto LABEL_18;
  v17 = (unsigned __int64 *)a1;
  v9 = v20[0];
  v20[0] = 0LL;
  Instance = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring<_lambda_27283753ed325f6243441eb816a28818_>(
               (PVOID)(a1 + 184),
               v9,
               &v17);
  LODWORD(v17) = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x4E1,
    (unsigned int)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (__int64)"Failed to monitor the frame process for crash recovery purposes",
    (const char *)v15);
  if ( !a2 )
  {
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v17,
      L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
      (const unsigned __int16 *)0x4E2,
      v10,
      0LL,
      v16,
      v17);
    Instance = (int)v17;
  }
  if ( Instance < 0 )
  {
LABEL_18:
    if ( (_DWORD)v18 )
      ((void (__fastcall *)(struct IUnknown *))ppv->__vftable[2].AddRef)(ppv);
  }
  else
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=(a1 + 160, &ppv);
    *(_DWORD *)(a1 + 176) = v18;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (CAppManagerTelemetry::AppFrameHostStartup *)v21,
    Instance);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  v21[0] = &CAppManagerTelemetry::AppFrameHostStartup::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((CAppManagerTelemetry::AppFrameHostStartup *)v21);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
  return (unsigned int)Instance;
}
