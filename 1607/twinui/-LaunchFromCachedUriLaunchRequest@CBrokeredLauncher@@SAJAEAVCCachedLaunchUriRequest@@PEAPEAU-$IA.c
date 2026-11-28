/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1802D2098
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1802CE700 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180030088 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_07ac66bd377c69e90a45571538176664_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@AEBV_lambda_07ac66bd377c69e90a45571538176664_@@@Z @ 0x1802C7D50 (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_l.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     _lambda_07ac66bd377c69e90a45571538176664_::__lambda_07ac66bd377c69e90a45571538176664_ @ 0x1802CABC8 (_lambda_07ac66bd377c69e90a45571538176664_--__lambda_07ac66bd377c69e90a45571538176664_.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1802D1B18 (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D1BA4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(RTL_SRWLOCK *a1, __int64 *a2)
{
  enum PROCESS_UICONTEXT *v4; // rdx
  int CallingProcessType; // eax
  int v6; // ebx
  PVOID Ptr; // rbx
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+30h] [rbp-21h] BYREF
  PVOID v11; // [rsp+40h] [rbp-11h] BYREF
  int v12; // [rsp+48h] [rbp-9h]
  __int128 v13; // [rsp+50h] [rbp-1h]
  _BYTE v14[32]; // [rsp+60h] [rbp+Fh] BYREF
  int v15; // [rsp+80h] [rbp+2Fh]
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v18; // [rsp+B8h] [rbp+67h] BYREF
  RTL_SRWLOCK *v19; // [rsp+C0h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v20; // [rsp+C8h] [rbp+77h] BYREF

  *a2 = 0LL;
  v19 = a1;
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef((__int64 *)&v19);
  v18 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v18, v4);
  v6 = CallingProcessType;
  if ( CallingProcessType >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 17, &v20);
    Ptr = a1[15].Ptr;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
    v11 = Ptr;
    v12 = 7;
    v13 = 0LL;
    Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
      (Windows::Internal::AsyncWindowOperation *)v14,
      (const struct Windows::Internal::AsyncWindowOperation *)&v11);
    v15 = v18;
    v16 = a1;
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef((__int64 *)&v16);
    v10[0] = 1;
    v10[1] = 128;
    v10[2] = 0;
    v6 = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_07ac66bd377c69e90a45571538176664_>(
           (__int64)v10,
           a2,
           v8,
           (__int64)v14);
    lambda_07ac66bd377c69e90a45571538176664_::__lambda_07ac66bd377c69e90a45571538176664_((Windows::Internal::AsyncWindowOperation *)v14);
    if ( v6 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E3,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v6);
    Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BF,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v6;
}
