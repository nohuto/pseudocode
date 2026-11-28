/*
 * XREFs of ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z @ 0x180104734
 * Callers:
 *     ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ @ 0x180105200 (-EnsureFramePool@CApplicationFrameService@@UEAAJXZ.c)
 *     ?EndFrameRecovery@CApplicationFrameService@@UEAAXXZ @ 0x180105450 (-EndFrameRecovery@CApplicationFrameService@@UEAAXXZ.c)
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ @ 0x180105550 (-BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ.c)
 * Callees:
 *     ??$WrapWithTask@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Z @ 0x18003C634 (--$WrapWithTask@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@SA.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WaitOnAddressNotEqualHelper@W4FrameManagerState@CApplicationFrameService@@@@YAXPEAW4FrameManagerState@CApplicationFrameService@@W401@@Z @ 0x1802A3B14 (--$WaitOnAddressNotEqualHelper@W4FrameManagerState@CApplicationFrameService@@@@YAXPEAW4FrameMana.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::_EnsureFrameManager(__int64 a1, int a2, __int64 *a3)
{
  _DWORD *v5; // rbx
  int v6; // r14d
  char v7; // si
  __int64 v8; // rax
  unsigned int v9; // ebx
  signed __int32 v11; // ebx
  __int64 *v12; // rax
  HRESULT v13; // ebx
  __int64 v14; // r9
  __int64 v15; // r9
  signed int v16; // ecx
  _QWORD v17[9]; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+B0h] [rbp+38h] BYREF
  int v19; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+50h] BYREF

  v19 = a2;
  v17[1] = -2LL;
  *a3 = 0LL;
  v18 = -2147023728;
  v20 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = (_DWORD *)(a1 + 180);
  v6 = *(_DWORD *)(a1 + 180);
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    *v5 = 1;
  }
  if ( *v5 == 2 )
  {
    v18 = 0;
    Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=(&v20, (__int64 *)(a1 + 160));
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v7 )
  {
    v21 = a1;
    v17[2] = &v18;
    v17[3] = a1;
    v17[4] = &v19;
    v17[5] = &v21;
    v17[6] = &v20;
    v11 = _InterlockedExchangeAdd(
            (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
            1u);
    v12 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>(v17);
    v13 = Windows::Internal::ComTaskPool::RunTask(3u, 0x40u, v11 + 1, 0, *v12, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v17);
    if ( v13 < 0 )
    {
      v18 = v13;
      if ( !v19 )
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v18,
          L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          (const unsigned __int16 *)0x497,
          v14,
          0LL);
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      *(_DWORD *)(v21 + 180) = 0;
      WakeByAddressAll((PVOID)(v21 + 180));
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    }
  }
  else if ( v6 == 1 )
  {
    WaitOnAddressNotEqualHelper<enum CApplicationFrameService::FrameManagerState>((volatile void *)(a1 + 180));
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v16 = *v5 != 2 ? 0x80070490 : 0;
    v18 = v16;
    if ( !v19 )
    {
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v18,
        L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
        (const unsigned __int16 *)0x4A9,
        v15,
        0LL);
      v16 = v18;
    }
    if ( v16 >= 0 )
      Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=(&v20, (__int64 *)(a1 + 160));
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  }
  v8 = v20;
  v20 = 0LL;
  *a3 = v8;
  v9 = v18;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  return v9;
}
