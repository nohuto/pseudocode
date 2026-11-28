/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180596808
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1805966D4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180595ED0 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1805964A8 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180597224 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180597E5C (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 */

__int64 __fastcall GetRegisteredNCBEntriesForType(
        unsigned int a1,
        struct IBackgroundTaskCapability *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  __int64 v8; // rdi
  struct IBackgroundTaskCapability *v9; // r15
  int PackageFullNameFromAppId; // ebx
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rsi
  const unsigned __int16 *v14; // rdx
  const WCHAR *v15; // r13
  char v16; // r14
  __int64 v17; // r15
  unsigned int *v18; // r8
  unsigned int v19; // eax
  void *v20; // r8
  __int64 v21; // r13
  bool v22; // al
  __int64 v23; // r12
  unsigned __int16 **v24; // r12
  _QWORD *v25; // rdi
  __int64 v26; // rdx
  _QWORD *v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rdx
  LPCWCH v32; // rax
  _QWORD *v33; // rdi
  __int64 v34; // rdx
  unsigned __int16 **v35; // r14
  _QWORD *v36; // rdx
  int v38; // [rsp+40h] [rbp-28h]
  unsigned int v39; // [rsp+44h] [rbp-24h] BYREF
  unsigned __int16 **v40; // [rsp+48h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-18h] BYREF
  int v44; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v45; // [rsp+C8h] [rbp+60h]

  v45 = a4;
  v7 = a1;
  v8 = a4;
  v9 = a2;
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL))(
                               a3,
                               a1,
                               a4,
                               0LL,
                               &v40,
                               0LL,
                               &v39);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v11 = a6;
    v12 = 0LL;
    v38 = 0;
    do
    {
      if ( (unsigned int)v12 >= v39 )
        break;
      v13 = (unsigned int)v12;
      v14 = v40[v12];
      if ( v14 )
      {
        if ( IsAppNCBCapable(v9, v14) )
        {
          v44 = 1;
          if ( (int)IsNCBEnabledForType(v8, v40[v12], v7, &v44) >= 0 )
          {
            if ( v44 )
            {
              PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v40[v12], (unsigned __int16 **)&lpString2);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v15 = lpString2;
                v16 = 0;
                v17 = 0LL;
                while ( 1 )
                {
                  v18 = a7;
                  v19 = a5;
                  if ( (unsigned int)v17 >= *a7 || *a7 > a5 )
                    break;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v11 + 40 * v17), -1, v15, -1, 1) == 2 )
                  {
                    v21 = a6;
                    v22 = 0;
                    v23 = 0LL;
                    v16 = 1;
                    do
                    {
                      if ( (unsigned __int64)(unsigned int)v23 >= *(_QWORD *)(v21 + 40 * v17 + 16) )
                        break;
                      v22 = CompareStringOrdinal(
                              (LPCWCH)v40[v13],
                              -1,
                              *(LPCWCH *)(*(_QWORD *)(v21 + 40 * v17 + 8) + 8 * v23),
                              -1,
                              1) == 2;
                      v23 = (unsigned int)(v23 + 1);
                    }
                    while ( !v22 );
                    v15 = lpString2;
                    if ( v22 )
                    {
                      v11 = a6;
                    }
                    else
                    {
                      PackageFullNameFromAppId = 0;
                      v24 = v40;
                      v25 = (_QWORD *)(a6 + 40 * v17);
                      v26 = v25[2];
                      if ( v26 != v25[4]
                        || (PackageFullNameFromAppId = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                                         (__int64)(v25 + 1),
                                                         v26 + 1,
                                                         v20),
                            PackageFullNameFromAppId >= 0) )
                      {
                        v27 = (_QWORD *)(v25[1] + 8 * v25[2]++);
                        if ( v27 )
                          *v27 = v24[v13];
                      }
                      v11 = a6;
                      if ( PackageFullNameFromAppId >= 0 )
                        v40[v13] = 0LL;
                    }
                  }
                  else
                  {
                    v16 = 0;
                  }
                  v17 = (unsigned int)(v17 + 1);
                  if ( v16 )
                  {
                    v18 = a7;
                    v19 = a5;
                    break;
                  }
                }
                LODWORD(v12) = v38;
                if ( !v16 )
                {
                  v28 = *v18;
                  if ( (unsigned int)v28 < v19 )
                  {
                    v29 = 5 * v28;
                    PackageFullNameFromAppId = 0;
                    v30 = v28 + 1;
                    v31 = a6;
                    *v18 = v30;
                    v32 = lpString2;
                    lpString2 = 0LL;
                    *(_QWORD *)(v31 + 8 * v29) = v32;
                    v33 = (_QWORD *)(v31 + 8 * v29);
                    v34 = v33[2];
                    v35 = v40;
                    if ( v34 != v33[4]
                      || (PackageFullNameFromAppId = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                                       (__int64)(v33 + 1),
                                                       v34 + 1,
                                                       v18),
                          PackageFullNameFromAppId >= 0) )
                    {
                      v36 = (_QWORD *)(v33[1] + 8 * v33[2]++);
                      if ( v36 )
                        *v36 = v35[v13];
                    }
                    v11 = a6;
                    if ( PackageFullNameFromAppId >= 0 )
                      v40[v13] = 0LL;
                  }
                  else
                  {
                    PackageFullNameFromAppId = -2147418113;
                  }
                }
                CoTaskMemFree_0((LPVOID)lpString2);
                v8 = v45;
                v7 = a1;
                v9 = a2;
              }
            }
          }
        }
      }
      v12 = (unsigned int)(v12 + 1);
      v38 = v12;
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v40, v39);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
