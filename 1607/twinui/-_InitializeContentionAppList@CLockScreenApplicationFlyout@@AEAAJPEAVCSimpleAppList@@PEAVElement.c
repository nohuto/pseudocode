/*
 * XREFs of ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1803F241C
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803F2974 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1803F34E8 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180595DC8 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180595ED0 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180595F38 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x18059641C (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1805964A8 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1805966D4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180597224 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeContentionAppList(
        CLockScreenApplicationFlyout *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  int Instance; // edi
  int v5; // ebx
  bool v6; // si
  unsigned int NCBAvailableEntries; // eax
  unsigned int v8; // r14d
  struct REGISTERED_NCB_ENTRY *v9; // r12
  unsigned int v10; // r15d
  int v11; // eax
  struct REGISTERED_NCB_ENTRY *v12; // r13
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  LPCWCH v15; // r8
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  struct REGISTERED_NCB_ENTRY *v20; // [rsp+40h] [rbp-38h] BYREF
  struct IBackgroundTaskCapability *ppv; // [rsp+48h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-28h] BYREF
  struct ILockScreenApplicationManager *v23; // [rsp+58h] [rbp-20h] BYREF
  LPCWCH v24; // [rsp+60h] [rbp-18h]
  void *v28; // [rsp+D8h] [rbp+60h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D8u, (LPWSTR)this + 45, 260) - 1) <= 0x103 )
  {
    v5 = 0;
    Instance = CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    Instance = CoCreateInstance(
                 &CLSID_LockScreenApplicationManager,
                 0LL,
                 1u,
                 &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                 (LPVOID *)&v23);
    if ( Instance < 0 )
    {
LABEL_41:
      (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)Instance;
    }
    if ( !IsAppNCBCapable(ppv, *((const unsigned __int16 **)this + 10))
      || CanAppFallbackWithoutNCB(ppv, *((const unsigned __int16 **)this + 10)) )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      Instance = GetPackageFullNameFromAppId(*((PCWSTR *)this + 10), (unsigned __int16 **)&lpString1);
      if ( Instance < 0 )
      {
LABEL_40:
        (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_41;
      }
      v20 = 0LL;
      LODWORD(v28) = 0;
      Instance = GetRegisteredNCBEntries(ppv, v23, 0LL, &v20, (unsigned int *)&v28);
      if ( Instance >= 0 )
      {
        v6 = 0;
        NCBAvailableEntries = GetNCBAvailableEntries();
        v8 = (unsigned int)v28;
        if ( (_DWORD)v28 == NCBAvailableEntries )
        {
          v9 = v20;
          v6 = 1;
          v10 = 0;
          do
          {
            if ( v10 >= v8 )
              break;
            v11 = CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v9 + 5 * v10), -1, 1);
            v6 = v11 != 2;
            ++v10;
          }
          while ( v11 != 2 );
          if ( v6 )
            Instance = CSimpleAppList::InitializeElement(a2, a3, &v20, v8, *((_BYTE *)this + 88) != 0);
        }
        FreeRegisteredNCBEntries(&v20, v8);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    if ( Instance >= 0 && !v6 )
    {
      Instance = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, _QWORD, LPCWCH *, _QWORD, void **))(*(_QWORD *)v23 + 24LL))(
                   v23,
                   *((unsigned int *)this + 153),
                   0LL,
                   0LL,
                   &lpString1,
                   0LL,
                   &v28);
      if ( Instance >= 0 )
      {
        v20 = 0LL;
        if ( !is_mul_ok((unsigned int)v28, 0x28uLL) )
        {
          Instance = -2147024362;
          goto LABEL_39;
        }
        Instance = CTCoAllocPolicy::Alloc((void *)(unsigned int)v28, 1, 40LL * (unsigned int)v28, (void **)&v20);
        if ( Instance >= 0 )
        {
          v12 = v20;
          v13 = 0;
          v14 = 0;
          while ( 1 )
          {
            if ( v14 >= (unsigned int)v28 )
            {
LABEL_36:
              if ( Instance >= 0 )
              {
                LOBYTE(v5) = *((_BYTE *)this + 88) != 0;
                Instance = CSimpleAppList::InitializeElement(a2, a3, &v20, v13, v5);
              }
              FreeRegisteredNCBEntries(&v20, (unsigned int)v28);
              goto LABEL_39;
            }
            v15 = lpString1;
            v24 = lpString1;
            if ( *(_QWORD *)&lpString1[4 * v14] )
              break;
LABEL_35:
            ++v14;
            if ( Instance < 0 )
              goto LABEL_36;
          }
          Instance = 0;
          v16 = (_QWORD *)((char *)v12 + 40 * v13);
          v17 = v16[2];
          if ( v17 == v16[4] )
          {
            Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (__int64)(v16 + 1),
                         v17 + 1,
                         (void *)lpString1);
            if ( Instance < 0 )
            {
LABEL_32:
              if ( Instance >= 0 )
                *(_QWORD *)&lpString1[4 * v14] = 0LL;
              ++v13;
              goto LABEL_35;
            }
            v15 = v24;
          }
          v18 = (_QWORD *)(v16[1] + 8 * v16[2]++);
          if ( v18 )
            *v18 = *(_QWORD *)&v15[4 * v14];
          goto LABEL_32;
        }
LABEL_39:
        FreeRegisteredAppsList((unsigned __int16 ***)&lpString1, (unsigned int)v28);
      }
    }
    goto LABEL_40;
  }
  return (unsigned int)-2147024774;
}
