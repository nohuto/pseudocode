/*
 * XREFs of ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000DE74
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18000A8E0 (--R-$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z @ 0x18000D910 (-_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z.c)
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4 (-_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArr.c)
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z @ 0x18000DAD8 (-_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIImmersiveMoni.c)
 *     ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180074DF0 (-GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074EA0 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??$FindEx@VCImmersiveMonitorFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveMonitorFinder@@AEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801A31AC (--$FindEx@VCImmersiveMonitorFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveMonitor@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CApplicationManager::_PerformDesktopActivationCallouts(
        CApplicationManager *a1,
        struct IObjectArray *a2,
        int a3)
{
  char v3; // bl
  unsigned int v6; // r12d
  int v7; // r14d
  __int64 *v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  struct IObjectArray **v11; // rax
  int SingleMonitorObjectArray; // eax
  int v13; // ebx
  _QWORD *v14; // r8
  void (__fastcall *v15)(struct ISyncIAMEventHandler *, struct IObjectArray *, _QWORD *, _QWORD, int, int, int); // rax
  __int64 *v16; // rbx
  CImmersiveMonitorManager *v17; // rcx
  __int64 (__fastcall *v18)(CImmersiveMonitorManager *__hidden, unsigned int *); // rax
  int v19; // eax
  CImmersiveMonitorManager *v20; // rbx
  __int64 (__fastcall *v21)(CImmersiveMonitorManager *__hidden, unsigned int, struct IImmersiveMonitor **); // rax
  int v22; // eax
  __int64 v23; // rdx
  bool v24; // bl
  struct IImmersiveMonitor *v25; // rbx
  int v26; // eax
  __int64 *v27; // rax
  struct IImmersiveMonitor *v28; // [rsp+48h] [rbp-29h] BYREF
  struct IImmersiveMonitor *v29; // [rsp+50h] [rbp-21h] BYREF
  __int64 v30[2]; // [rsp+58h] [rbp-19h] BYREF
  char v31[8]; // [rsp+68h] [rbp-9h] BYREF
  __int64 *v32; // [rsp+70h] [rbp-1h] BYREF
  __int64 v33; // [rsp+78h] [rbp+7h]
  __int64 v34; // [rsp+80h] [rbp+Fh]
  __int64 v35; // [rsp+88h] [rbp+17h]
  struct IObjectArray *v36; // [rsp+E0h] [rbp+6Fh] BYREF
  int v37; // [rsp+E8h] [rbp+77h] BYREF
  struct ISyncIAMEventHandler *v38; // [rsp+F0h] [rbp+7Fh] BYREF

  v37 = a3;
  v30[1] = -2LL;
  v3 = a3;
  v6 = 0;
  v7 = 0;
  LODWORD(v38) = 0;
  v8 = 0LL;
  v32 = 0LL;
  v9 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( a2 )
  {
    v36 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v36);
    v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
            &v32,
            1LL);
    v8 = v32;
    v9 = v33;
    if ( v10 >= 0 )
    {
      v9 = v33 + 1;
      v33 = v9;
      v11 = (struct IObjectArray **)&v32[v9 - 1];
      if ( v11 )
      {
        *v11 = 0LL;
        if ( v11 != &v36 )
        {
          *v11 = a2;
          v36 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
  if ( !a2 || (v3 & 0x12) != 0 )
  {
    v17 = (CImmersiveMonitorManager *)*((_QWORD *)a1 + 62);
    v18 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_QWORD *)v17 + 32LL);
    v19 = v18 == CImmersiveMonitorManager::GetConnectedCount
        ? CImmersiveMonitorManager::GetConnectedCount(v17, (unsigned int *)&v36)
        : v18(v17, (unsigned int *)&v36);
    if ( v19 >= 0 && (_DWORD)v36 )
    {
      do
      {
        v28 = 0LL;
        v20 = (CImmersiveMonitorManager *)*((_QWORD *)a1 + 62);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v21 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, unsigned int, struct IImmersiveMonitor **))(*(_QWORD *)v20 + 40LL);
        if ( v21 == CImmersiveMonitorManager::GetAt )
          v22 = CImmersiveMonitorManager::GetAt(v20, v6, &v28);
        else
          v22 = v21(v20, v6, &v28);
        v24 = 0;
        if ( v22 >= 0 )
        {
          v30[0] = (__int64)v28;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v30);
          v7 |= 1u;
          LODWORD(v38) = v7;
          if ( (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::FindEx<CImmersiveMonitorFinder>(
                               &v32,
                               v23,
                               v30,
                               v31) == -2147319765 )
            v24 = 1;
        }
        if ( (v7 & 1) != 0 )
        {
          v7 &= ~1u;
          LODWORD(v38) = v7;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
        }
        if ( v24 )
        {
          v25 = v28;
          v29 = v28;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v29);
          if ( v9 != v35
            || (v26 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                        &v32,
                        v9 + 1),
                v9 = v33,
                v8 = v32,
                v26 >= 0) )
          {
            v33 = ++v9;
            v27 = &v8[v9 - 1];
            if ( v27 )
            {
              *v27 = 0LL;
              if ( v27 != (__int64 *)&v29 )
              {
                *v27 = (__int64)v25;
                v29 = 0LL;
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        ++v6;
      }
      while ( v6 < (unsigned int)v36 );
      v3 = v37;
    }
  }
  if ( (v3 & 1) != 0 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(a1, &v38) >= 0 )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v36);
      if ( a2 )
        SingleMonitorObjectArray = CApplicationManager::_GetSingleMonitorObjectArray(
                                     a1,
                                     (struct IImmersiveMonitor *)a2,
                                     &v36);
      else
        SingleMonitorObjectArray = CApplicationManager::_GetMonitorObjectArray(a1, &v32, (void **)&v36, &v37);
      if ( SingleMonitorObjectArray >= 0 )
      {
        v13 = (v3 & 8) != 0 ? 4 : 1;
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v14 = (_QWORD *)((char *)a1 + 208);
        if ( !a1 )
          v14 = 0LL;
        v15 = *(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, _QWORD *, _QWORD, int, int, int))(*(_QWORD *)v38 + 24LL);
        if ( (char *)v15 == (char *)CSyncIAMEventHandler::HandleActivation )
          CSyncIAMEventHandler::HandleActivation(v38, v36, v14, 0LL, 1, v13, 0xFFFF);
        else
          v15(v38, v36, v14, 0LL, 1, v13, 0xFFFF);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v36);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  }
  if ( v8 )
  {
    if ( v9 )
    {
      v16 = v8;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16++);
        --v9;
      }
      while ( v9 );
    }
    CoTaskMemFree(v8);
    v32 = 0LL;
  }
  v33 = 0LL;
  v35 = 0LL;
}
