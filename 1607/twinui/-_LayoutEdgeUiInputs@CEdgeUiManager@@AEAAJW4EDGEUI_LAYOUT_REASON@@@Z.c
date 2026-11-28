/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAJJ@Z @ 0x1800078C0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAJJ@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18000B7D0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000B810 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000BA20 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x18006FBF0 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCD0 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18006FDD0 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18006FE00 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180070160 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801A6BB0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x18034BDF0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x18034C550 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18034C660 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     ?CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000C7A0 (-CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180067790 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180067CD8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x18006FA30 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180070988 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180071680 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180071750 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800719B0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800E2A30 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  CLayoutManager *v3; // rcx
  unsigned int v4; // r14d
  int (*v5)(CLayoutManager *__hidden, unsigned int, struct tagRECT *); // rax
  int OuterWorkAreaForBand; // eax
  unsigned int v7; // r15d
  bool v8; // di
  enum _TABLETMODESTATE *v9; // rdx
  int v10; // eax
  char v11; // si
  LANGID ThreadUILanguage_0; // ax
  __int64 v13; // r9
  char v14; // r15
  __int64 *v15; // rdi
  __int64 v16; // r12
  __int64 v17; // rcx
  void (__fastcall *v18)(__int64, struct tagRECT *, _QWORD, __int64); // rax
  _BOOL8 v19; // rdx
  unsigned __int64 v20; // r14
  CEdgeUiInput *v21; // rcx
  __int64 (__fastcall *v22)(CEdgeUiInput *__hidden, bool); // rax
  __int64 v24; // rax
  int (__fastcall ****v25)(_QWORD, GUID *, __int64 *); // r12
  unsigned __int64 v26; // rsi
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // r13
  int (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v29)(_QWORD, GUID *, __int64 *); // rax
  void (*v30)(void); // rax
  void (*v31)(void); // rax
  char (__fastcall *v32)(__int64, int); // rax
  char v33; // al
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // rsi
  CEdgeUiInput *v36; // rcx
  struct IImmersiveSettingsCache *v37; // rdx
  void (__fastcall *v38)(CEdgeUiInput *__hidden, struct IImmersiveSettingsCache *); // rax
  unsigned int v39; // ecx
  char v40; // [rsp+30h] [rbp-50h]
  char v41; // [rsp+31h] [rbp-4Fh]
  WCHAR LCData[2]; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v43; // [rsp+38h] [rbp-48h]
  int v44; // [rsp+3Ch] [rbp-44h]
  int v45; // [rsp+40h] [rbp-40h]
  __int64 v46; // [rsp+48h] [rbp-38h] BYREF
  __int64 v47; // [rsp+50h] [rbp-30h] BYREF
  __int64 v48; // [rsp+58h] [rbp-28h]
  __int64 v49; // [rsp+60h] [rbp-20h]
  struct tagRECT v50; // [rsp+68h] [rbp-18h] BYREF

  v43 = a2;
  v3 = *(CLayoutManager **)(a1 + 472);
  v4 = a2;
  if ( v3 )
  {
    v5 = *(int (**)(CLayoutManager *__hidden, unsigned int, struct tagRECT *))(*(_QWORD *)v3 + 56LL);
    if ( v5 == CLayoutManager::GetOuterWorkAreaForBand )
      OuterWorkAreaForBand = CLayoutManager::GetOuterWorkAreaForBand(v3, 7u, &v50);
    else
      OuterWorkAreaForBand = ((__int64 (__fastcall *)(CLayoutManager *, __int64, struct tagRECT *))v5)(v3, 7LL, &v50);
    v44 = OuterWorkAreaForBand;
    v7 = OuterWorkAreaForBand;
    if ( OuterWorkAreaForBand >= 0 )
    {
      wcscpy((wchar_t *)LCData, L"\x01");
      v8 = 1;
      if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", LCData) >= 0 )
        v8 = *(_DWORD *)LCData == 1;
      v10 = 0;
      if ( v8 && !*(_BYTE *)(a1 + 185) && !*(_BYTE *)(a1 + 186) && !*(_BYTE *)(a1 + 187) && !*(_BYTE *)(a1 + 189) )
      {
        if ( (int)TabletModeHelpers::QueryTabletMode(LCData, v9) >= 0 && *(_DWORD *)LCData == 1
          || (v10 = 2, *(_BYTE *)(a1 + 188)) )
        {
          v10 = 1;
        }
      }
      if ( v10 != *(_DWORD *)(a1 + 180) )
      {
        v34 = *(_QWORD *)(a1 + 248);
        v35 = 0LL;
        for ( *(_DWORD *)(a1 + 180) = v10; v35 < v34; ++v35 )
          CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
            (CEdgeUiManager *)a1,
            *(void **)(*(_QWORD *)(a1 + 240) + 8 * v35));
        v4 = v43;
      }
      if ( *(_BYTE *)(a1 + 184) || *(_BYTE *)(a1 + 185) || *(_BYTE *)(a1 + 189) || !v8 )
      {
        v11 = 0;
        v41 = 0;
      }
      else
      {
        v11 = 1;
        v41 = 1;
      }
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, LCData, 2) <= 0 || (v40 = 1, *(_DWORD *)LCData != 1) )
        v40 = 0;
      if ( (v4 & 0xFFFFFFF7) == 0 )
      {
        v36 = *(CEdgeUiInput **)(a1 + 280);
        v37 = *(struct IImmersiveSettingsCache **)(a1 + 464);
        v38 = *(void (__fastcall **)(CEdgeUiInput *__hidden, struct IImmersiveSettingsCache *))(*(_QWORD *)v36 + 88LL);
        if ( v38 == CEdgeUiInput::RefreshSettings )
          CEdgeUiInput::RefreshSettings(v36, v37);
        else
          v38(v36, v37);
      }
      v14 = v40;
      v15 = (__int64 *)(a1 + 280);
      v16 = 9LL;
      v48 = 9LL;
      do
      {
        v17 = *v15;
        LOBYTE(v13) = v14;
        v18 = *(void (__fastcall **)(__int64, struct tagRECT *, _QWORD, __int64))(*(_QWORD *)*v15 + 40LL);
        if ( (char *)v18 == (char *)CEdgeUiInput::Position )
          CEdgeUiInput::Position(v17, &v50, v4, v13);
        else
          v18(v17, &v50, v4, v13);
        LOBYTE(v19) = v11;
        v20 = 0LL;
        if ( v11 )
        {
          do
          {
            if ( v20 >= *(_QWORD *)(a1 + 440) )
              break;
            v24 = *v15;
            v25 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 280);
            v45 = -1;
            v49 = v24;
            v26 = 0LL;
            v27 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 432) + 8 * v20);
            while ( 1 )
            {
              v28 = *v25;
              if ( *v25 && v27 )
              {
                if ( v28 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v27 )
                  break;
                v29 = *v28;
                v47 = 0LL;
                v46 = 0LL;
                if ( (*v29)(v28, &GUID_00000000_0000_0000_c000_000000000046, &v47) >= 0 )
                {
                  *(_DWORD *)LCData = (**v27)(v27, &GUID_00000000_0000_0000_c000_000000000046, &v46);
                  if ( *(int *)LCData >= 0 )
                  {
                    v30 = *(void (**)(void))(*(_QWORD *)v46 + 16LL);
                    if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                        v46,
                        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
                    else
                      v30();
                  }
                  v31 = *(void (**)(void))(*(_QWORD *)v47 + 16LL);
                  if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                      v47,
                      (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
                  else
                    v31();
                  if ( *(int *)LCData >= 0 && v47 == v46 )
                    break;
                }
              }
              ++v26;
              ++v25;
              if ( v26 >= 9 )
              {
                v39 = v45;
                goto LABEL_52;
              }
            }
            v39 = v26;
LABEL_52:
            v32 = *(char (__fastcall **)(__int64, int))(*(_QWORD *)v49 + 96LL);
            v33 = v32 == CEdgeUiInput::CanBeVisibleForInputObservation
                ? CEdgeUiInput::CanBeVisibleForInputObservation(v49, v39)
                : v32(v49, v39);
            ++v20;
            LOBYTE(v19) = v33;
          }
          while ( v33 );
          v11 = v41;
          v14 = v40;
          v16 = v48;
        }
        v21 = (CEdgeUiInput *)*v15;
        v22 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, bool))(*(_QWORD *)*v15 + 48LL);
        if ( v22 == CEdgeUiInput::SetVisible )
          CEdgeUiInput::SetVisible(v21, v19);
        else
          v22(v21, v19);
        v4 = v43;
        ++v15;
        v48 = --v16;
      }
      while ( v16 );
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 112));
      v7 = v44;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Inputs_Layout_Complete);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v7;
}
