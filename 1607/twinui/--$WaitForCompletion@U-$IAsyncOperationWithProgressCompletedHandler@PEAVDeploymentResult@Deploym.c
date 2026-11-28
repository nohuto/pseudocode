/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@U?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802FB42C
 * Callers:
 *     ?RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBG@Z @ 0x1802FD9C0 (-RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBG@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1804BAE28 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@U?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@U?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@@@YAJ012@Z@@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@U?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1802FB1D0 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationWithProgressCom.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>>(
        __int64 a1,
        DWORD a2,
        __int64 a3)
{
  int v5; // ebx
  char v6; // bl
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10[2]; // [rsp+38h] [rbp-28h] BYREF
  HANDLE pHandles[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  v13 = a3;
  v10[1] = -2LL;
  v10[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationWithProgressCompletedHandler_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__Foundation_Windows__U__IAsyncOperationWithProgress_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__23___YAJPEAU__IAsyncOperationWithProgress_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationWithProgressCompletedHandler_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__Foundation_Windows__U__IAsyncOperationWithProgress_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__23___YAJ012_Z__Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationWithProgressCompletedHandler_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__Foundation_Windows__U__IAsyncOperationWithProgress_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__23___YAJPEAU__IAsyncOperationWithProgress_PEAVDeploymentResult_Deployment_Management_Windows__UDeploymentProgress_234__Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v9);
  LODWORD(v13) = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v9);
    LODWORD(v13) = v5;
    if ( v5 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v9 + 48);
      pHandles[1] = 0LL;
      v6 = 0;
      LODWORD(v13) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      if ( (int)v13 >= 0 && dwindex )
      {
        LODWORD(v13) = -2147023673;
        v6 = 1;
      }
      v14 = 0LL;
      if ( v6 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v14) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
      }
      if ( (int)v13 < 0 || *(_DWORD *)(v9 + 40) == 1 )
        goto LABEL_17;
      v7 = v14;
      if ( !v14 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v14) < 0 )
        {
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          v5 = v13;
          goto LABEL_18;
        }
        v7 = v14;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v13);
      goto LABEL_17;
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v5;
}
