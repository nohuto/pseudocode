/*
 * XREFs of ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990 (-CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@.c)
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802961C0 (-DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0 (-_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z.c)
 *     ?s_CreateInstance@CDesktopVisibilityChangeHelper@@SAJPEAUIDesktopVisibilityChangesNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18016DFB8 (-s_CreateInstance@CDesktopVisibilityChangeHelper@@SAJPEAUIDesktopVisibilityChangesNotification@@.c)
 *     ?InternalRelease@?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18016EBD0 (-InternalRelease@-$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18017A690 (-IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?RegisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@Z @ 0x18017A800 (-RegisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJW4DESKTOP_VISIBIL.c)
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z @ 0x180195424 (--0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_M.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUDesktopVisibilityChangeListener@CImmersiveMode@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAUDesktopVisibilityChangeListener@CImmersiveMode@@@@V?$CSimpleArrayStandardCompareHelper@PEAUDesktopVisibilityChangeListener@CImmersiveMode@@@@V?$CSimpleArrayStandardMergeHelper@PEAUDesktopVisibilityChangeListener@CImmersiveMode@@@@@@QEAAJ_K0@Z @ 0x180197D50 (-_EnsureCapacity@-$CTSimpleArray@PEAUDesktopVisibilityChangeListener@CImmersiveMode@@$0PPPPPPPO@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z @ 0x180296110 (--_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z.c)
 *     WPP_SF_ddddd @ 0x180296720 (WPP_SF_ddddd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMode::_RegisterDesktopVisibilitySource(CImmersiveMode *this, IUnknown *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 i; // rdi
  const struct _GUID *v6; // rdx
  __int64 (__fastcall *v7)(void *, __int64, void *, unsigned int *); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(CPerMonitorDesktopVisibilityService *__hidden, struct IImmersiveMonitor *, int *); // rax
  int v10; // eax
  CImmersiveMode::CDesktopVisibilityChangeSource *v11; // rax
  __int64 v12; // r9
  CImmersiveMode::CDesktopVisibilityChangeSource *v13; // rdi
  __int64 v14; // rdx
  CImmersiveMode::CDesktopVisibilityChangeSource **v15; // rdx
  __int64 v16; // rdx
  __int64 v18; // r8
  int v19; // [rsp+48h] [rbp-19h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-15h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-11h] BYREF
  void *v22; // [rsp+58h] [rbp-9h] BYREF
  int v23; // [rsp+60h] [rbp-1h] BYREF
  CImmersiveMode::CDesktopVisibilityChangeSource *v24; // [rsp+68h] [rbp+7h]
  __int64 v25; // [rsp+70h] [rbp+Fh]
  _DWORD v26[4]; // [rsp+78h] [rbp+17h] BYREF

  v25 = -2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_PerMonitorDesktopVisibilityService,
         &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
         &ppvOut);
  if ( v4 >= 0 )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    for ( i = 0LL; i < *((_QWORD *)this + 49); ++i )
    {
      if ( (unsigned int)SHIsSameObject(**(struct IUnknown ***)(*((_QWORD *)this + 48) + 8 * i), a2) )
        v4 = -2147467260;
    }
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v4 >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(&v22);
      v4 = CDesktopVisibilityChangeHelper::s_CreateInstance((CImmersiveMode *)((char *)this + 120), v6, &v22);
      if ( v4 >= 0 )
      {
        v7 = *(__int64 (__fastcall **)(void *, __int64, void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
        v8 = (char *)v7 == (char *)CPerMonitorDesktopVisibilityService::RegisterForDesktopVisibilityChanges
           ? CPerMonitorDesktopVisibilityService::RegisterForDesktopVisibilityChanges(ppvOut, 1LL, v22, &v20)
           : v7(ppvOut, 1LL, v22, &v20);
        v4 = v8;
        if ( v8 < 0 )
          goto LABEL_38;
        v9 = *(__int64 (__fastcall **)(CPerMonitorDesktopVisibilityService *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)ppvOut + 24LL);
        v10 = v9 == CPerMonitorDesktopVisibilityService::IsDesktopVisible
            ? CPerMonitorDesktopVisibilityService::IsDesktopVisible(
                (CPerMonitorDesktopVisibilityService *)ppvOut,
                0LL,
                &v19)
            : v9((CPerMonitorDesktopVisibilityService *)ppvOut, 0LL, &v19);
        v4 = v10;
        if ( v10 < 0 )
          goto LABEL_38;
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v11 = (CImmersiveMode::CDesktopVisibilityChangeSource *)operator new(
                                                                  0x18uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
        v24 = v11;
        if ( v11 )
        {
          LOBYTE(v12) = v19 != 0;
          v13 = (CImmersiveMode::CDesktopVisibilityChangeSource *)CImmersiveMode::CDesktopVisibilityChangeSource::CDesktopVisibilityChangeSource(
                                                                    v11,
                                                                    a2,
                                                                    v20,
                                                                    v12,
                                                                    *((_QWORD *)this + 42),
                                                                    *((_DWORD *)this + 72));
        }
        else
        {
          v13 = 0LL;
        }
        v24 = v13;
        if ( v13 )
        {
          v4 = 0;
          v14 = *((_QWORD *)this + 49);
          if ( v14 != *((_QWORD *)this + 51)
            || (v4 = CTSimpleArray<CImmersiveMode::DesktopVisibilityChangeListener *,4294967294,CTPolicyLocalMem<CImmersiveMode::DesktopVisibilityChangeListener *>,CSimpleArrayStandardCompareHelper<CImmersiveMode::DesktopVisibilityChangeListener *>,CSimpleArrayStandardMergeHelper<CImmersiveMode::DesktopVisibilityChangeListener *>>::_EnsureCapacity(
                       (char *)this + 384,
                       v14 + 1),
                v4 >= 0) )
          {
            v15 = (CImmersiveMode::CDesktopVisibilityChangeSource **)(*((_QWORD *)this + 48)
                                                                    + 8 * (*((_QWORD *)this + 49))++);
            if ( v15 )
              *v15 = v13;
          }
        }
        else
        {
          v4 = -2147024882;
        }
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        if ( v4 >= 0 )
        {
          v13 = 0LL;
          v24 = 0LL;
          CImmersiveMode::_HandleDesktopVisibilityChange(this, (struct IImmersiveMonitor *)a2, v19 != 0, 1);
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && ((int (__fastcall *)(IUnknown *, _DWORD *))a2->__vftable[3].QueryInterface)(a2, v26) >= 0
            && ((int (__fastcall *)(IUnknown *, int *))a2->__vftable[1].QueryInterface)(a2, &v23) >= 0
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_ddddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, v18, v26[0], v26[1], v26[2], v26[3], v23);
          }
        }
        v24 = 0LL;
        if ( v13 )
          CImmersiveMode::CDesktopVisibilityChangeSource::`scalar deleting destructor'(v13, v16);
        if ( v4 < 0 )
        {
LABEL_38:
          if ( v20 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
        }
      }
      Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(&v22);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
