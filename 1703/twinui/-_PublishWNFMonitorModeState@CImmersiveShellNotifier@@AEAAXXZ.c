/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003B0FC
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18003B4E0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18029C5C0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18029C620 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18029C640 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18003AFD4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x18005C260 (-GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18005C430 (-GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT (__fastcall *GetCount)(CImmersiveMonitorManager *, unsigned int *); // rax
  int v4; // eax
  int v5; // eax
  unsigned int *v6; // rbx
  int v7; // edi
  unsigned int v8; // r12d
  unsigned int v9; // r14d
  IImmersiveMonitorManager *v10; // rdi
  HRESULT (__fastcall *GetAt)(IImmersiveMonitorManager *, unsigned int, IImmersiveMonitor **); // rax
  int v12; // eax
  unsigned int v13; // eax
  unsigned __int128 v14; // rax
  WNF_IMMERSIVE_MONITOR_DATA *prgMonitorInfo; // [rsp+20h] [rbp-10h]
  unsigned __int64 fAddedMonitor; // [rsp+70h] [rbp+40h] BYREF
  unsigned int cTotalMonitors; // [rsp+78h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+80h] [rbp+50h] BYREF

  if ( this->_fPublishState )
  {
    ptr = this->_spMonitorManager.ptr_;
    GetCount = (HRESULT (__fastcall *)(CImmersiveMonitorManager *, unsigned int *))ptr->GetCount;
    v4 = GetCount == CImmersiveMonitorManager::GetCount
       ? CImmersiveMonitorManager::GetCount((CImmersiveMonitorManager *)ptr, &cTotalMonitors)
       : GetCount((CImmersiveMonitorManager *)ptr, &cTotalMonitors);
    if ( v4 >= 0
      && is_mul_ok(cTotalMonitors, 0xCuLL)
      && 12 * (unsigned __int64)cTotalMonitors + 4 >= 12 * (unsigned __int64)cTotalMonitors )
    {
      fAddedMonitor &= (cTotalMonitors * (unsigned __int128)0xCuLL) >> 64;
      v5 = CTCoAllocPolicy::Alloc(
             (void *)(12LL * cTotalMonitors + 4),
             1u,
             12LL * cTotalMonitors + 4,
             (void **)&fAddedMonitor);
      v6 = (unsigned int *)fAddedMonitor;
      v7 = v5;
      if ( v5 >= 0 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          if ( v9 >= cTotalMonitors )
            break;
          spMonitor.ptr_ = 0LL;
          v10 = this->_spMonitorManager.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
          GetAt = v10->GetAt;
          if ( (char *)GetAt == (char *)CImmersiveMonitorManager::GetAt )
            v12 = CImmersiveMonitorManager::GetAt((CImmersiveMonitorManager *)v10, v9, &spMonitor.ptr_);
          else
            v12 = GetAt(v10, v9, &spMonitor.ptr_);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v7 = CImmersiveShellNotifier::_AddConnectedMonitor(
                   this,
                   (CImmersiveMonitor *)spMonitor.ptr_,
                   v8,
                   cTotalMonitors,
                   (WNF_IMMERSIVE_MONITOR_DATA *)(v6 + 1),
                   (bool *)&fAddedMonitor);
            if ( v7 >= 0 )
            {
              if ( (_BYTE)fAddedMonitor )
                ++v8;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
          ++v9;
        }
        while ( v7 >= 0 );
        if ( v7 >= 0 )
        {
          qsort_s(
            v6 + 1,
            v8,
            0xCuLL,
            (_CoreCrtSecureSearchSortCompareFunction)CImmersiveShellNotifier::SortByImmersivenessCompareFunc,
            0LL);
          v13 = 32;
          if ( v8 < 0x20 )
            v13 = v8;
          *v6 = v13;
          qsort_s(
            v6 + 1,
            v13,
            0xCuLL,
            (_CoreCrtSecureSearchSortCompareFunction)CImmersiveShellNotifier::SortByMonitorIdCompareFunc,
            0LL);
          v14 = 0xC * (unsigned __int128)*v6;
          if ( is_mul_ok(0xCuLL, *v6)
            && (__int64)v14 + 4 >= (unsigned __int64)v14
            && (unsigned __int64)(v14 + 4) <= 0xFFFFFFFF )
          {
            RtlPublishWnfStateData(
              WNF_IMSN_MONITORMODECHANGED,
              *((PCWNF_TYPE_ID *)&v14 + 1),
              v6,
              v14 + 4,
              (const void *)(*((_QWORD *)&v14 + 1) & (unsigned __int64)prgMonitorInfo));
          }
        }
      }
      CoTaskMemFree(v6);
    }
  }
}
