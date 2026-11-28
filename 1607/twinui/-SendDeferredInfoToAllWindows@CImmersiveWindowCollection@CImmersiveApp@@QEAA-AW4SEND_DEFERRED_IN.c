/*
 * XREFs of ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ @ 0x1800B9D88
 * Callers:
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x180095FE4 (-_UpdateApplication@CImmersiveApp@@AEAA-AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEB.c)
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z @ 0x180096FE0 (-GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAU.c)
 *     ?SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSITION_TYPE@@@Z @ 0x180097740 (-SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSI.c)
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ @ 0x1800B8B10 (-_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ.c)
 *     ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x1800B9EDC (-UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA-AW4UPDATE_APP_RESULT@2@.c)
 *     ?HandleSessionIdleStateChanged@CImmersiveApp@@UEAAXW4SESSION_IDLE_STATE@@@Z @ 0x1802A6AD0 (-HandleSessionIdleStateChanged@CImmersiveApp@@UEAAXW4SESSION_IDLE_STATE@@@Z.c)
 *     ?_UpdateZOrderActivation@CImmersiveWindowCollection@CImmersiveApp@@AEAAJ_K_N@Z @ 0x1802A8E50 (-_UpdateZOrderActivation@CImmersiveWindowCollection@CImmersiveApp@@AEAAJ_K_N@Z.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18009AB90 (-SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z @ 0x1800B60E8 (-OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B8A6C (-HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z @ 0x1800CB714 (-AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows(__int64 a1)
{
  unsigned int v1; // r14d
  RECT *v3; // rdi
  const struct APPLICATION_VIEW_DATA *v4; // r8
  unsigned __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // xmm1_8
  const struct APPLICATION_VIEW_DATA *v9; // r8
  CTaskWindow *v10; // rcx
  __int64 (__fastcall *v11)(CTaskWindow *, struct tagRECT *, const struct APPLICATION_VIEW_DATA *); // rax
  __int64 v12; // xmm1_8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r15d
  _BYTE v17[48]; // [rsp+90h] [rbp+90h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( (v3 = (RECT *)(a1 + 16), !EqualRect((const RECT *)a1, (const RECT *)(a1 + 16)))
      && v3->left <= v3->right
      && v3->top <= v3->bottom
      || !ImmersiveApplicationLayout::AreAppViewDataEqual(
            (ImmersiveApplicationLayout *)(a1 + 32),
            (const struct APPLICATION_VIEW_DATA *)(a1 + 56),
            v4) )
    {
      if ( v3->left <= v3->right && v3->top <= v3->bottom )
      {
        v1 = 1;
        if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)a1) )
          CSplashScreen::OnSizeChanged(*(CSplashScreen **)(a1 + 208), v3);
        v6 = 0LL;
        v7 = *(_DWORD *)(a1 + 80);
        v8 = *(_QWORD *)(a1 + 72);
        *(_OWORD *)((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) = *(_OWORD *)(a1 + 56);
        *(_DWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v7;
        for ( *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v8; v6 < *(_QWORD *)(a1 + 136); ++v6 )
        {
          v9 = (const struct APPLICATION_VIEW_DATA *)((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
          v10 = *(CTaskWindow **)(*(_QWORD *)(a1 + 128) + 8 * v6);
          v11 = *(__int64 (__fastcall **)(CTaskWindow *, struct tagRECT *, const struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v10 + 64LL);
          if ( v11 == CTaskWindow::SetPositionAndViewData )
            CTaskWindow::SetPositionAndViewData(v10, v3, v9);
          else
            v11(v10, v3, v9);
          if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)a1) )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              v13 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6);
              v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &WindowLayoutChange_Start, v14);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              {
                v15 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6);
                v16 = ~(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                {
                  Template_qq(
                    (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits,
                    &PerfTrack_ModernApp_ResizeVisibleComplete_Start,
                    0,
                    v16);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                    Template_qq(
                      (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits,
                      &PerfTrack_ModernApp_ResizeResponsive_Start,
                      0,
                      v16);
                }
              }
            }
          }
        }
        v12 = *(_QWORD *)(a1 + 72);
        *(_OWORD *)(a1 + 32) = *(_OWORD *)(a1 + 56);
        *(_QWORD *)(a1 + 48) = v12;
        CopyRect((LPRECT)a1, v3);
      }
    }
  }
  return v1;
}
