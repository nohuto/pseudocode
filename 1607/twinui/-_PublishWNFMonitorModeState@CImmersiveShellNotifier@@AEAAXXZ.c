/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E6C8
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18016EAB0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18039C1D0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18039C230 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18039C250 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180074DF0 (-GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074F10 (-GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18016E5A4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  CImmersiveMonitorManager *v2; // rcx
  __int64 (__fastcall *v3)(CImmersiveMonitorManager *, unsigned int *); // rax
  int v4; // eax
  int v5; // eax
  unsigned int *v6; // rbx
  int v7; // edi
  unsigned int v8; // r15d
  unsigned int v9; // esi
  CImmersiveMonitorManager *v10; // rdi
  __int64 (__fastcall *v11)(CImmersiveMonitorManager *, int, struct IImmersiveMonitor **); // rax
  int v12; // eax
  unsigned int v13; // eax
  unsigned __int128 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 Context; // [rsp+20h] [rbp-10h]
  void *Buffer; // [rsp+70h] [rbp+40h] BYREF
  void *v18; // [rsp+78h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+80h] [rbp+50h] BYREF

  if ( *((_BYTE *)this + 112) )
  {
    v2 = (CImmersiveMonitorManager *)*((_QWORD *)this + 13);
    v3 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)v2 + 24LL);
    v4 = v3 == CImmersiveMonitorManager::GetCount
       ? CImmersiveMonitorManager::GetCount(v2, (unsigned int *)&v18)
       : v3(v2, (unsigned int *)&v18);
    if ( v4 >= 0
      && is_mul_ok((unsigned int)v18, 0xCuLL)
      && 12 * (unsigned __int64)(unsigned int)v18 + 4 >= 12 * (unsigned __int64)(unsigned int)v18 )
    {
      Buffer = (void *)((((unsigned int)v18 * (unsigned __int128)0xCuLL) >> 64) & (unsigned __int64)Buffer);
      v5 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v18, 1u, 12LL * (unsigned int)v18 + 4, &Buffer);
      v6 = (unsigned int *)Buffer;
      v7 = v5;
      if ( v5 >= 0 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          if ( v9 >= (unsigned int)v18 )
            break;
          v19 = 0LL;
          v10 = (CImmersiveMonitorManager *)*((_QWORD *)this + 13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          v11 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, int, struct IImmersiveMonitor **))(*(_QWORD *)v10 + 40LL);
          if ( v11 == CImmersiveMonitorManager::GetAt )
            v12 = CImmersiveMonitorManager::GetAt(v10, v9, &v19);
          else
            v12 = v11(v10, v9, &v19);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v7 = CImmersiveShellNotifier::_AddConnectedMonitor(
                   this,
                   v19,
                   v8,
                   (unsigned int)v18,
                   (struct WNF_IMMERSIVE_MONITOR_DATA *)(v6 + 1),
                   (bool *)&Buffer);
            if ( v7 >= 0 )
            {
              if ( (_BYTE)Buffer )
                ++v8;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          ++v9;
        }
        while ( v7 >= 0 );
        if ( v7 >= 0 )
        {
          qsort_s(v6 + 1, v8, 0xCuLL, CImmersiveShellNotifier::SortByImmersivenessCompareFunc, 0LL);
          v13 = 32;
          if ( v8 < 0x20 )
            v13 = v8;
          *v6 = v13;
          qsort_s(v6 + 1, v13, 0xCuLL, CImmersiveShellNotifier::SortByMonitorIdCompareFunc, 0LL);
          v14 = 0xC * (unsigned __int128)*v6;
          if ( is_mul_ok(0xCuLL, *v6) )
          {
            v15 = v14 + 4;
            if ( (__int64)v14 + 4 >= (unsigned __int64)v14 && v15 <= 0xFFFFFFFF )
              RtlPublishWnfStateData(
                WNF_IMSN_MONITORMODECHANGED,
                *((PCWNF_TYPE_ID *)&v14 + 1),
                v6,
                v15,
                (const void *)(*((_QWORD *)&v14 + 1) & Context));
          }
        }
      }
      CoTaskMemFree(v6);
    }
  }
}
