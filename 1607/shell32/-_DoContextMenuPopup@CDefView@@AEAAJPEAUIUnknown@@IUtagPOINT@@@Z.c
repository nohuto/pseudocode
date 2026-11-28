/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C
 * Callers:
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18015CA30 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18027F9F0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180284350 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x18005903C (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     Shell_MergeMenus @ 0x18006F9A0 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18006FC6C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18014BA1C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18014BA1C.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C1D4 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18015C868 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18015CDB8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18015CE8C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18015D838 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18015DD24 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x18015E344 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18015E484 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18015E4C4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E4F8 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18015F650 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18017D954 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x180189DD0 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180190FC4 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801921BC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Detai.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180192EEC (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x180196440 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x180197144 (-LookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@H.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1802570E0 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x180257238 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F4EF0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F56D8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  __int64 v7; // rcx
  int v8; // r15d
  IUnknown *v9; // rdx
  _DWORD *v10; // rbx
  HMENU PopupMenu; // r12
  int v12; // edi
  int v13; // edi
  void (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r9
  __int64 v15; // rcx
  unsigned int v16; // r14d
  char v17; // al
  int v18; // edi
  __int64 v19; // rcx
  IUnknown *v20; // rcx
  UINT MenuDefaultItem; // eax
  struct IUnknown *v22; // rcx
  const struct _GUID *v23; // rdx
  __int64 v24; // rcx
  LPARAM v25; // rbx
  AccessibilityHelpers *v26; // rcx
  bool v27; // zf
  char v28; // al
  int SystemMetrics; // eax
  CDefView *v30; // rcx
  HWND v31; // r8
  _BOOL8 v32; // r14
  HWND v33; // rdx
  CSafeServiceSite *v34; // rbx
  IUnknown *v35; // rdi
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rcx
  volatile int *v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 i; // rbx
  ContextMenuRenderingData *v43; // rcx
  IUnknown *v44; // rcx
  int v46; // edx
  HMENU v47; // rbx
  int v48; // edx
  void *v49; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v50; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+58h] [rbp-A8h] BYREF
  struct IDataObject *v53; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v55; // [rsp+70h] [rbp-90h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+80h] [rbp-80h] BYREF
  int v57; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int Src; // [rsp+F8h] [rbp-8h] BYREF
  void *v59; // [rsp+100h] [rbp+0h] BYREF
  int x[2]; // [rsp+108h] [rbp+8h] BYREF
  IUnknown *v61; // [rsp+110h] [rbp+10h] BYREF
  __int64 hData; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v63[2]; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  __int64 v65; // [rsp+130h] [rbp+30h]
  void **v66; // [rsp+140h] [rbp+40h] BYREF
  int v67; // [rsp+148h] [rbp+48h]
  unsigned __int16 v68[80]; // [rsp+14Ch] [rbp+4Ch] BYREF
  __int64 v69; // [rsp+1ECh] [rbp+ECh]
  char v70; // [rsp+1F4h] [rbp+F4h]
  HMENU v71; // [rsp+1F8h] [rbp+F8h]
  BOOL v72; // [rsp+200h] [rbp+100h]
  __int64 v73; // [rsp+208h] [rbp+108h]
  int v74; // [rsp+210h] [rbp+110h]
  WCHAR pszStr1[80]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v76[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_GeneratingContextMenu_Start);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v8 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    else
    {
      v59 = 0LL;
      v57 = 4;
      Src = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             (__int64 *)&v59,
             (__int64)&Src,
             (__int64)&v57);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v59 + 24LL))(v59, this);
        v9 = (IUnknown *)((char *)v59 + 32);
        if ( !v59 )
          v9 = 0LL;
        IUnknown_SetSite(punk, v9);
      }
      Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease((__int64 *)&v59);
    }
    v10 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v8 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      v12 = CDefView::_GetExplorerFlag(this) | a3;
      if ( GetKeyState(16) < 0 )
        v12 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
             &v55) >= 0 )
      {
        v12 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
      if ( (v12 & 0x80u) == 0 )
        v12 |= 0x20u;
      v13 = v12 | 0x400;
      v8 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             30977LL,
             31487,
             v13);
      if ( v8 >= 0 )
      {
        v14 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
        v15 = 0LL;
        v52 = 0LL;
        if ( v14 )
        {
          (**v14)(v14, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v52);
          v15 = v52;
        }
        v16 = 0;
        if ( *((_QWORD *)this + 70) && (v13 & 0x80u) != 0 )
        {
          v17 = 0;
          v57 = 0;
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v57);
            v17 = v57;
          }
          if ( (v17 & 8) == 0 )
          {
            v47 = SHLoadPopupMenu(g_hinst, 0x104u);
            if ( v47 )
            {
              if ( v52
                && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v52 + 56LL))(
                      v52,
                      this,
                      v76,
                      260LL) )
              {
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                *(_QWORD *)&mii.fMask = 16LL;
                mii.lpTitle = v76;
                SetMenuItemInfoW(v47, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v57 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
              {
                SHEnableMenuCheckMarkOrBmp(v47, v46);
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
                mii.fMask = 128;
                if ( SetMenuItemInfoW(v47, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  SHEnableMenuCheckMarkOrBmp(PopupMenu, v48);
              }
              Shell_MergeMenus(PopupMenu, v47, 0, 0x7900u, 0xFFFFFFFF, 1u);
              v16 = 1;
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v47);
            }
            else
            {
              v8 = -2147024882;
            }
            v10 = (_DWORD *)((char *)this + 608);
          }
        }
        if ( v8 >= 0 )
        {
          v18 = v13 & 0x80;
          if ( v18 )
          {
            v19 = *((_QWORD *)this + 152);
            if ( v19 )
              (*(void (__fastcall **)(__int64, HMENU, _QWORD, _DWORD *))(*(_QWORD *)v19 + 304LL))(
                v19,
                PopupMenu,
                v16,
                v10);
          }
          _SHPrettyMenu(PopupMenu);
          if ( v52 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v52 + 48LL))(v52, this, 2LL);
          IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
          SafeRelease<IShellItemArray>((__int64 *)this + 71);
          v20 = punk;
          *((_QWORD *)this + 72) = punk;
          ((void (__fastcall *)(IUnknown *))v20->lpVtbl->AddRef)(v20);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          v22 = (struct IUnknown *)*((_QWORD *)this + 72);
          v57 = MenuDefaultItem;
          if ( (int)IUnknown_GetSelection(v22, v23, (void **)&v53) >= 0 )
          {
            Src = 1;
            DataObj_SetBlob(v53, g_cfUIDisplayed, &Src, 4uLL);
            ((void (__fastcall *)(struct IDataObject *))v53->lpVtbl->Release)(v53);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
            TemplateEventDescriptor(v24, &Shell32_GeneratingContextMenu_Stop);
          v25 = 0LL;
          if ( *((_BYTE *)this + 1036) )
            v25 = SetMessageExtraInfo(4283520896LL);
          hData = 0LL;
          *(_QWORD *)v63 = 0LL;
          v64 = 0LL;
          v65 = 0LL;
          if ( !IsImmersiveContextMenuEnabled()
            || (v27 = AccessibilityHelpers::IsScreenReaderEnabled(v26) == 0, v28 = 1, !v27) )
          {
            v28 = 0;
          }
          *((_BYTE *)this + 1425) = v28;
          if ( v28 )
            ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
              PopupMenu,
              *((HWND *)this + 79),
              (HWND)x,
              0,
              (struct ContextMenuRenderingData *)&hData);
          if ( *((_BYTE *)this + 1036) )
          {
            SetMessageExtraInfo(v25);
            *((_BYTE *)this + 1036) = 0;
          }
          SystemMetrics = GetSystemMetrics(40);
          v32 = TrackPopupMenu(
                  PopupMenu,
                  (SystemMetrics != 0 ? 8 : 0) | 0x102,
                  x[0],
                  x[1],
                  0,
                  *((HWND *)this + 79),
                  0LL);
          if ( *((_BYTE *)this + 1425) )
          {
            v33 = (HWND)*((_QWORD *)this + 79);
            *((_BYTE *)this + 1425) = 0;
            ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, v33, v31);
          }
          if ( v32 )
          {
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_ea2b073a823932ba956d9b59ff14f364_Traceguids, v32);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor((__int64)v30, &Shell32_InvokingContextMenu_Start);
          v74 = -1;
          v67 = 0;
          v69 = 0LL;
          v70 = 0;
          v68[0] = 0;
          v73 = 0LL;
          v66 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
          v71 = PopupMenu;
          v72 = v32;
          if ( (unsigned int)(v32 - 30977) > 0x1FE )
          {
            CDefView::_GetCommandString(v30, v32, v68, 0x50u);
          }
          else if ( (int)ContextMenu_GetCommandStringVerb(
                           (struct IContextMenu *)punk,
                           (int)v32 - 30977,
                           (char *)pszStr1,
                           80) >= 0 )
          {
            StringCchCopyW((char *)v68, 80LL, (char *)pszStr1);
          }
          v59 = 0LL;
          if ( v18 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v59);
            CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v59);
          }
          TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v61, (IUnknown *)this + 25);
          v34 = (CSafeServiceSite *)v61;
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            (__int64 *)&v61,
            v61,
            punk,
            (struct IUnknown *)this + 25);
          v35 = v61;
          v49 = v59;
          v50 = v61;
          Src = 96;
          FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
            &Src,
            &v50,
            &v49,
            (__int64)&v66);
          if ( (v32 != v57 || (unsigned int)CDefView::_OnDefaultCommand(this)) && v32 )
          {
            if ( (unsigned int)(v32 - 30977) > 0x1FE )
            {
              v38 = *((_QWORD *)this + 152);
              if ( v38 )
                (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v38 + 312LL))(v38, v32);
            }
            else
            {
              v36 = LookupExplorerCommandWithTable((__int64)&off_18059D460, 2, pszStr1, 0);
              if ( v36 )
                Fire_ExplorerTelemetryFromSiteWithShellItemArray(v35, v36, v37, (struct IShellItemArray *)v59);
              if ( StrCmpICW(pszStr1, L"rename") )
              {
                mii.cbSize = 104;
                memset_0(&mii.fMask, 0, 0x64uLL);
                mii.hwnd = (HWND)*((_QWORD *)this + 78);
                mii.lpVerb = (LPCSTR)(v32 - 30977);
                mii.ptInvoke = *(POINT *)x;
                mii.nShow = 1;
                mii.fMask = 603979776;
                SetICIKeyModifiers(&mii.fMask);
                CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii);
              }
              else
              {
                CDefView::DoRename((CDefView *)((char *)this + 8));
              }
            }
          }
          SafeRelease<IShellItemArray>((__int64 *)this + 72);
          if ( v52 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v52 + 48LL))(v52, this, 1LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v61);
          if ( v34 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v34,
              v39);
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v59);
          v40 = v73;
          if ( v73 )
          {
            v73 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
          v41 = *(_QWORD *)v63;
          for ( i = 0LL; i < v41; ++i )
          {
            v43 = *(ContextMenuRenderingData **)(hData + 8 * i);
            if ( v43 )
            {
              ContextMenuRenderingData::`scalar deleting destructor'(v43);
              v41 = *(_QWORD *)v63;
            }
          }
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
        }
        SafeRelease<IUpdatableItemSet>(&v52);
        v10 = (_DWORD *)((char *)this + 608);
      }
      DestroyMenu(PopupMenu);
    }
    else
    {
      v8 = -2147024882;
    }
    v44 = punk;
    *v10 = 0;
    *((_DWORD *)this + 153) = 0;
    IUnknown_SetSite(v44, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    TemplateEventDescriptor(v7, &Shell32_InvokingContextMenu_Stop);
  return (unsigned int)v8;
}
