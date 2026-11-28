/*
 * XREFs of _lambda_a0fa3451ec3be7763763dfca9d611c13_::operator() @ 0x18003C710
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003C700 (-Run@-$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z @ 0x1800531F0 (-_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

void __fastcall lambda_a0fa3451ec3be7763763dfca9d611c13_::operator()(__int64 a1)
{
  unsigned int v2; // r9d
  int v3; // edx
  __int64 v4; // rcx
  unsigned __int64 *v5; // [rsp+28h] [rbp-10h]
  unsigned __int64 *v6; // [rsp+30h] [rbp-8h]

  **(_DWORD **)a1 = CApplicationFrameService::_CreateFrameManager(*(_QWORD *)(a1 + 8), **(unsigned int **)(a1 + 16));
  if ( !**(_DWORD **)(a1 + 16) )
    CRVPrivate::_VerifyCriticalResult(
      *(CRVPrivate **)a1,
      L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
      (const unsigned __int16 *)0x483,
      v2,
      0LL,
      v5,
      v6);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = 0;
  if ( **(int **)a1 >= 0 )
    v3 = 2;
  v4 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(*(_QWORD *)v4 + 180LL) = v3;
  WakeByAddressAll((PVOID)(*(_QWORD *)v4 + 180LL));
  if ( **(int **)a1 >= 0 )
    Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 8) + 160LL);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}
