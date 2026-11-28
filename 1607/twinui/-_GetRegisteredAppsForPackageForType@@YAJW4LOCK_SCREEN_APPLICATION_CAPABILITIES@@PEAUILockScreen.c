/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180597A8C
 * Callers:
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18059667C (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180595ED0 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1805964A8 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _GetRegisteredAppsForPackageForType(unsigned int a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  int PackageFullNameFromAppId; // ebx
  __int64 v7; // rsi
  const WCHAR *v8; // r15
  __int64 v9; // rbp
  void *v10; // r8
  __int64 v11; // rdx
  unsigned __int16 **v12; // r15
  _QWORD *v13; // rdx
  unsigned __int16 **v15; // [rsp+40h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+10h] BYREF

  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a2 + 24LL))(
                               a2,
                               a1,
                               0LL,
                               0LL,
                               &v15,
                               0LL,
                               &v17);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= v17 )
        break;
      v8 = (const WCHAR *)v15[v7];
      if ( v8 )
      {
        v9 = 0LL;
        if ( a4[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*a4 + 8 * v9), -1, v8, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v9 >= a4[1] )
              goto LABEL_8;
          }
        }
        else
        {
LABEL_8:
          PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v15[v7], (unsigned __int16 **)&lpString1);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
            {
              v11 = a4[1];
              PackageFullNameFromAppId = 0;
              v12 = v15;
              if ( v11 != a4[3]
                || (PackageFullNameFromAppId = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                                 (__int64)a4,
                                                 v11 + 1,
                                                 v10),
                    PackageFullNameFromAppId >= 0) )
              {
                v13 = (_QWORD *)(*a4 + 8 * a4[1]++);
                if ( v13 )
                  *v13 = v12[v7];
              }
              if ( PackageFullNameFromAppId >= 0 )
                v15[v7] = 0LL;
            }
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v15, v17);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
