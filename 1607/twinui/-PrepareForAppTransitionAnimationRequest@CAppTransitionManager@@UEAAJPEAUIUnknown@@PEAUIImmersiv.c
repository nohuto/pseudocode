/*
 * XREFs of ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ @ 0x18001E610 (-_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ.c)
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E6C8 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 *     ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18001EDA4 (-_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x18002133C (-IsApplicationTransitionAnimationEnabled@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x1802B7EB4 (-IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@PEAUIAppLayout@@1@Z @ 0x1802B80B0 (-PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@.c)
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1802B8954 (-_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ.c)
 */

__int64 __fastcall CAppTransitionManager::PrepareForAppTransitionAnimationRequest(
        IUnknown *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  IUnknown *v9; // rsi
  _RTL_CRITICAL_SECTION *v10; // rcx
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  struct IAppLayoutOperation *v14; // r15
  int v15; // eax
  unsigned __int64 v16; // r9
  struct IAppLayoutOperation *v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  struct IAppLayoutOperation *v20; // rbx
  unsigned int v21; // r15d
  char i; // r12
  struct IAppLayoutOperation *v23; // rbx
  int v24; // eax
  unsigned int v25; // [rsp+30h] [rbp-40h] BYREF
  struct IAppLayoutOperation *v26; // [rsp+38h] [rbp-38h] BYREF
  struct IAppLayoutOperationItem *v27; // [rsp+40h] [rbp-30h] BYREF
  struct IAppLayout *v28; // [rsp+48h] [rbp-28h] BYREF
  struct IAppLayout *v29; // [rsp+50h] [rbp-20h] BYREF
  LPCRITICAL_SECTION v30; // [rsp+58h] [rbp-18h] BYREF
  int v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( IsPPIEdition() && CAppTransitionManager::_IsImmersiveShellIdle((CAppTransitionManager *)&this[-8])
    || !IsApplicationTransitionAnimationEnabled() )
  {
    return 0LL;
  }
  v9 = this - 8;
  if ( this == (IUnknown *)64 )
    v10 = 0LL;
  else
    v10 = (_RTL_CRITICAL_SECTION *)&this[4];
  v30 = v10;
  v26 = 0LL;
  v31 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
  v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IAppLayoutOperation **))a2->QueryInterface)(
          a2,
          &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
          &v26);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 83LL;
LABEL_21:
    v16 = (unsigned int)v11;
    goto LABEL_22;
  }
  v14 = v26;
  if ( HIDWORD(v9[33].__vftable) == 1 )
    goto LABEL_16;
  if ( !HIDWORD(v9[34].__vftable) )
  {
    v15 = CAppTransitionManager::_SwitchToMonitor(this - 8, a3);
    v12 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C7,
        (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        (const char *)(unsigned int)v15);
      v14 = v26;
      goto LABEL_17;
    }
    CAppTransitionManager::_InitAnimationPassState((CAppTransitionManager *)&this[-8], v14, a4);
    v14 = v26;
    HIDWORD(v9[33].__vftable) = 1;
LABEL_16:
    v12 = 0;
LABEL_17:
    if ( v12 < 0 )
      goto LABEL_18;
    v11 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v25);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 88LL;
      goto LABEL_21;
    }
    v17 = v26;
    v29 = 0LL;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v18 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, struct IAppLayout **))(*(_QWORD *)v17 + 40LL))(
            v17,
            &v29);
    v12 = v18;
    if ( v18 >= 0 )
    {
      v20 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      v18 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, struct IAppLayout **))(*(_QWORD *)v20 + 48LL))(
              v20,
              &v28);
      v12 = v18;
      if ( v18 >= 0 )
      {
        v21 = 0;
        for ( i = HIDWORD(this[24].__vftable) == 1; v21 < v25; ++v21 )
        {
          v23 = v26;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v27);
          if ( (*(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, struct IAppLayoutOperationItem **))(*(_QWORD *)v23 + 32LL))(
                 v23,
                 v21,
                 &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
                 &v27) >= 0 )
          {
            v24 = CAppTransitionManager::PrepareAppLayoutOperationForTransition(
                    (CAppTransitionManager *)&this[-8],
                    v27,
                    v29,
                    v28);
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x67,
                (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                (const char *)(unsigned int)v24);
            if ( i )
              i = CAppTransitionManager::IsLayoutOperationCrossFadeOnly((CAppTransitionManager *)&this[-8], v27);
          }
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v27);
        }
        if ( i )
          BYTE2(this[24].__vftable) = 0;
        if ( HIDWORD(v9[33].__vftable) == 2 )
          CAppTransitionManager::_ClearAnimationPassState((tagRECT *)&this[-8]);
        v12 = 0;
        goto LABEL_40;
      }
      v19 = 93LL;
    }
    else
    {
      v19 = 92LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    goto LABEL_41;
  }
  v12 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C6,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)0x8007139FLL);
LABEL_18:
  v16 = (unsigned int)v12;
  v13 = 85LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)v16);
LABEL_41:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
  CThreadUseDetector::~CThreadUseDetector(&v30);
  return (unsigned int)v12;
}
