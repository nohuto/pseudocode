/*
 * XREFs of ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800DE490
 * Callers:
 *     _lambda_9928eb333352994a41c4bfc26d3c15a3_::operator() @ 0x18008DAF0 (_lambda_9928eb333352994a41c4bfc26d3c15a3_--operator().c)
 * Callees:
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1800DE3D4 (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1802BA778 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::ApplicationChanged(RTL_SRWLOCK *a1, LPCWSTR *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  RTL_SRWLOCK *v8; // rbx
  LPCWSTR v9; // rax
  HRESULT (__fastcall *v10)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  void *v12; // rdi
  RTL_SRWLOCK *v13; // r14
  __int64 v14; // rsi
  _QWORD *v15; // rcx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3 - 2;
  if ( !v5 || (v6 = v5 - 2) == 0 )
  {
    v8 = a1 + 3;
    AcquireSRWLockExclusive(a1 + 3);
    v9 = *a2;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    v10 = (HRESULT (__fastcall *)(LPCWSTR *, LPWSTR *))*((_QWORD *)v9 + 4);
    pv[2] = (LPVOID)-1LL;
    if ( v10 == CImmersiveApp::GetApplicationId )
      ApplicationId = CImmersiveApp::GetApplicationId(a2, (LPWSTR *)pv);
    else
      ApplicationId = v10(a2, (LPWSTR *)pv);
    if ( ApplicationId >= 0 )
    {
      v12 = pv[0];
      v13 = a1 + 4;
      v14 = 0LL;
      if ( !v13[1].Ptr )
        goto LABEL_9;
      while ( 1 )
      {
        v15 = (_QWORD *)(*((_QWORD *)v13->Ptr + v14) + 40LL);
        if ( *((_QWORD *)v13->Ptr + v14) != -40LL
          && v12
          && *v15
          && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                             v15,
                             v12,
                             -1LL) == 2 )
        {
          break;
        }
        if ( (PVOID)++v14 >= v13[1].Ptr )
          goto LABEL_15;
      }
      CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
        v13,
        v14);
    }
LABEL_15:
    v12 = pv[0];
LABEL_9:
    if ( v12 )
      CoTaskMemFree(v12);
    goto LABEL_11;
  }
  if ( v6 != 1 )
    return 0LL;
  v8 = a1 + 3;
  AcquireSRWLockExclusive(a1 + 3);
  CActivationLayoutPreferences::_RevokePendingLaunchBySource(
    (CActivationLayoutPreferences *)&a1[-15],
    (struct IImmersiveApplication *)a2);
LABEL_11:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  return 0LL;
}
