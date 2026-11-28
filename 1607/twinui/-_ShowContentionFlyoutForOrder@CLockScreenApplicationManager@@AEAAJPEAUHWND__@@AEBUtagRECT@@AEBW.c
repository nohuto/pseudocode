/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1803F1860
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1803F1630 (-ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1803F1680 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x180284B10 (WPP_SF_SS.c)
 *     WPP_SF_Sdd @ 0x180293548 (WPP_SF_Sdd.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1803F2D18 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x1805942B8 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18059667C (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180596ADC (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        struct ILockScreenApplicationManager *a1,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  const wchar_t *v7; // r12
  struct ILockScreenApplicationManager *v8; // r13
  unsigned __int64 v9; // rbx
  int AppOrder; // edi
  void *v11; // r8
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  unsigned __int16 *v14; // r14
  int RegisteredAppsForPackage; // eax
  unsigned int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // rdi
  int RegisteredTypesForApp; // eax
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int16 **v22; // rax
  __int64 v23; // rcx
  enum LOCK_SCREEN_APPLICATION_CAPABILITIES *v25; // [rsp+28h] [rbp-51h]
  unsigned __int16 *v26; // [rsp+30h] [rbp-49h]
  char v27[4]; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v29; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  __int64 v34; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v8 = a1;
  v28 = 2;
  *(_DWORD *)v27 = 2;
  v9 = 0LL;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a2,
               (const enum LSAF_FLYOUT_TYPE *)v27,
               a3,
               a4,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v28,
               a5,
               1,
               (enum LSAF_SELECTION_TYPE *)&v29,
               (unsigned __int16 **)&pv);
  if ( AppOrder < 0 )
    return (unsigned int)AppOrder;
  *(_DWORD *)v27 = a7;
  v12 = 0LL;
  v13 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( v29 <= 0 )
    goto LABEL_46;
  if ( v29 > 2 )
  {
    if ( v29 == 3 )
    {
      v14 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_da256100e48d3d0eda9037813eab375f_Traceguids,
          (const wchar_t *)pv,
          a5);
      v21 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
              (__int64)&v31,
              1uLL,
              v11);
      v12 = v31;
      AppOrder = v21;
      v13 = v32;
      if ( v21 >= 0 )
      {
        v13 = v32 + 1;
        v32 = v13;
        v22 = (unsigned __int16 **)(v31 - 8 + 8 * v13);
        if ( v22 )
          *v22 = v14;
      }
      if ( AppOrder < 0 )
        goto LABEL_50;
      if ( *(_DWORD *)v27 == -1 && (GetRegisteredTypesForApp(v14) & 2) != 0 )
        AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v23, 2LL, 0LL, v14, v27);
      v14 = 0LL;
      goto LABEL_17;
    }
    if ( v29 == 4 )
    {
      v14 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_da256100e48d3d0eda9037813eab375f_Traceguids,
          (const wchar_t *)pv,
          a5);
      RegisteredAppsForPackage = GetRegisteredAppsForPackage(
                                   v8,
                                   v14,
                                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v31);
      v13 = v32;
      AppOrder = RegisteredAppsForPackage;
      v12 = v31;
      if ( RegisteredAppsForPackage < 0 )
        goto LABEL_50;
      v16 = 0;
      do
      {
        if ( *(_DWORD *)v27 != -1 || v16 >= v13 )
          break;
        if ( (GetRegisteredTypesForApp(*(_QWORD *)(v12 + 8LL * v16)) & 2) != 0 )
          AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v17, 2LL, 0LL, *(_QWORD *)(v12 + 8LL * v16), v27);
        ++v16;
      }
      while ( AppOrder >= 0 );
      v7 = a5;
      v8 = a1;
LABEL_17:
      if ( AppOrder >= 0 )
      {
        v28 = 0;
        if ( v13 )
        {
          v18 = 0LL;
          do
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                (__int64)&WPP_da256100e48d3d0eda9037813eab375f_Traceguids,
                *(const wchar_t **)(v12 + 8 * v18));
            (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v8 + 32LL))(
              v8,
              1LL,
              0LL,
              *(_QWORD *)(v12 + 8 * v18),
              -1,
              1);
            (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v8 + 32LL))(
              v8,
              2LL,
              0LL,
              *(_QWORD *)(v12 + 8 * v18),
              -1,
              1);
            v18 = ++v28;
          }
          while ( v28 < v13 );
          v7 = a5;
        }
        RegisteredTypesForApp = GetRegisteredTypesForApp(v7);
        v20 = *(_QWORD *)v8;
        v29 = RegisteredTypesForApp;
        AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, const wchar_t *, _DWORD, _DWORD))(v20 + 32))(
                     a1,
                     a6,
                     0LL,
                     v7,
                     *(_DWORD *)v27,
                     0);
        if ( AppOrder < 0 )
          goto LABEL_48;
        if ( (a6 == 1 || a6 == 16) && (v29 & 2) == 0 )
          AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                       a1,
                       2LL,
                       0LL,
                       v7,
                       -1,
                       0);
        if ( AppOrder < 0 )
        {
LABEL_48:
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(v26) = AppOrder;
            LODWORD(v25) = *(_DWORD *)v27;
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xEu,
              &WPP_da256100e48d3d0eda9037813eab375f_Traceguids,
              v7,
              v25,
              v26);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          LODWORD(v25) = *(_DWORD *)v27;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            &WPP_da256100e48d3d0eda9037813eab375f_Traceguids,
            v7,
            v25);
        }
        goto LABEL_54;
      }
LABEL_50:
      if ( AppOrder != -2147023673
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, &WPP_da256100e48d3d0eda9037813eab375f_Traceguids, AppOrder);
      }
      goto LABEL_54;
    }
LABEL_46:
    v14 = (unsigned __int16 *)pv;
    AppOrder = -2147418113;
    goto LABEL_17;
  }
  v14 = (unsigned __int16 *)pv;
  AppOrder = -2147023673;
LABEL_54:
  CoTaskMemFree(v14);
  if ( v13 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v12 + 8 * v9++));
    while ( v9 < v13 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  return (unsigned int)AppOrder;
}
