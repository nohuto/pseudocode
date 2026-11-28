/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180104770
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C02E0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C4F80 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C6200 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18003A680 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180093F1C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     Shell_MergeMenus @ 0x1800AA190 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800AA458 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5120 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x1800BB510 (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1800C41B0 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800F8D28 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x18019517C (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801953F8 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18019552C (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x180195548 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x180195610 (-DoRename@CDefView@@UEAAJXZ.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1801BD8F8 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BDB90 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BDB90.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801BF7A4 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C3908 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C3B48 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801C44DC (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C823C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801D4010 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180476AF8 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180477548 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CF150 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CF918 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  __int64 v7; // rcx
  int v8; // r15d
  _DWORD *v9; // rbx
  IUnknown *v10; // rcx
  unsigned int v12; // r12d
  LPCWCH *v13; // r14
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rbx
  HMENU v17; // r12
  ContextMenuRenderingData *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 i; // rbx
  unsigned int v21; // edi
  int v22; // edi
  void (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // r9
  __int64 v24; // rcx
  unsigned int v25; // r14d
  char v26; // al
  int v27; // edi
  __int64 v28; // rcx
  IUnknown *v29; // rcx
  UINT MenuDefaultItem; // eax
  struct IUnknown *v31; // rcx
  const struct _GUID *v32; // rdx
  __int64 v33; // rcx
  LPARAM v34; // rbx
  AccessibilityHelpers *v35; // rcx
  bool v36; // al
  UINT v37; // edx
  CDefView *v38; // rcx
  HWND v39; // r8
  _BOOL8 v40; // r14
  HMENU v41; // rdx
  unsigned int v42; // r13d
  IUnknown *v43; // rdx
  char *v44; // r9
  CSafeServiceSite *v45; // rdi
  __int64 v46; // rcx
  volatile int *v47; // rdx
  int v48; // edx
  HMENU v49; // rbx
  int v50; // edx
  IUnknown *v51; // rdx
  HMENU PopupMenu; // [rsp+48h] [rbp-C0h]
  CSafeServiceSite *v53; // [rsp+50h] [rbp-B8h] BYREF
  void *v54; // [rsp+58h] [rbp-B0h] BYREF
  CSafeServiceSite *v55; // [rsp+60h] [rbp-A8h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+70h] [rbp-98h] BYREF
  struct IDataObject *v58; // [rsp+78h] [rbp-90h] BYREF
  void *ppv; // [rsp+80h] [rbp-88h] BYREF
  __int64 v60; // [rsp+88h] [rbp-80h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+98h] [rbp-70h] BYREF
  int v62; // [rsp+108h] [rbp+0h] BYREF
  int Src; // [rsp+110h] [rbp+8h] BYREF
  void *v64; // [rsp+118h] [rbp+10h] BYREF
  int x[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v66; // [rsp+128h] [rbp+20h] BYREF
  __int64 hData; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v68[2]; // [rsp+138h] [rbp+30h]
  __int64 v69; // [rsp+140h] [rbp+38h]
  __int64 v70; // [rsp+148h] [rbp+40h]
  void **v71; // [rsp+158h] [rbp+50h] BYREF
  int v72; // [rsp+160h] [rbp+58h]
  unsigned __int16 v73[80]; // [rsp+164h] [rbp+5Ch] BYREF
  __int64 v74; // [rsp+204h] [rbp+FCh]
  char v75; // [rsp+20Ch] [rbp+104h]
  HMENU v76; // [rsp+210h] [rbp+108h]
  BOOL v77; // [rsp+218h] [rbp+110h]
  __int64 v78; // [rsp+220h] [rbp+118h] BYREF
  int v79; // [rsp+228h] [rbp+120h]
  WCHAR String1[80]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v81[528]; // [rsp+2D8h] [rbp+1D0h] BYREF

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
      v64 = 0LL;
      v62 = 4;
      Src = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             &v64,
             &Src,
             &v62);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v64 + 24LL))(v64, this);
        if ( v64 )
          v51 = (IUnknown *)((char *)v64 + 32);
        else
          v51 = 0LL;
        IUnknown_SetSite(punk, v51);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
    }
    v9 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v8 < 0 || (PopupMenu = CreatePopupMenu(), (v17 = PopupMenu) == 0LL) )
    {
      v8 = -2147024882;
LABEL_9:
      v10 = punk;
      *v9 = 0;
      *((_DWORD *)this + 153) = 0;
      IUnknown_SetSite(v10, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_10;
    }
    v21 = CDefView::_GetExplorerFlag(this) | a3;
    if ( GetKeyState(16) < 0 )
      v21 |= 0x100u;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
           &v60) >= 0 )
    {
      v21 |= 0x20000u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    if ( (v21 & 0x80u) == 0 )
      v21 |= 0x20u;
    v22 = v21 | 0x400;
    v8 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           30977LL,
           31487,
           v22);
    if ( v8 < 0 )
    {
LABEL_113:
      DestroyMenu(v17);
      goto LABEL_9;
    }
    v23 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    v24 = 0LL;
    v57 = 0LL;
    if ( v23 )
    {
      (**v23)(v23, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v57);
      v24 = v57;
    }
    v25 = 0;
    if ( *((_QWORD *)this + 70) && (v22 & 0x80u) != 0 )
    {
      v26 = 0;
      v62 = 0;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 64LL))(v24, &v62);
        v26 = v62;
      }
      if ( (v26 & 8) == 0 )
      {
        v49 = SHLoadPopupMenu(g_hinst, 0x104u);
        if ( !v49 )
        {
          v8 = -2147024882;
LABEL_112:
          SafeRelease<IUpdatableItemSet>(&v57);
          v9 = (_DWORD *)((char *)this + 608);
          goto LABEL_113;
        }
        if ( v57
          && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v57 + 56LL))(
                v57,
                this,
                v81,
                260LL) )
        {
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          *(_QWORD *)&mii.fMask = 16LL;
          mii.lpTitle = v81;
          SetMenuItemInfoW(v49, 0, 1024, (LPCMENUITEMINFOW)&mii);
        }
        if ( (v62 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
        {
          SHEnableMenuCheckMarkOrBmp(v49, v48);
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
          mii.fMask = 128;
          if ( SetMenuItemInfoW(v49, 0, 1024, (LPCMENUITEMINFOW)&mii) )
            SHEnableMenuCheckMarkOrBmp(PopupMenu, v50);
        }
        Shell_MergeMenus(PopupMenu, v49, 0, 0x7900u, 0xFFFFFFFF, 1u);
        v25 = 1;
        SetMenuDefaultItem(PopupMenu, 0, 0x400u);
        DestroyMenu(v49);
        v9 = (_DWORD *)((char *)this + 608);
      }
    }
    v27 = v22 & 0x80;
    if ( v27 )
    {
      v28 = *((_QWORD *)this + 152);
      if ( v28 )
        (*(void (__fastcall **)(__int64, HMENU, _QWORD, _DWORD *))(*(_QWORD *)v28 + 304LL))(v28, PopupMenu, v25, v9);
    }
    _SHPrettyMenu(PopupMenu);
    if ( v57 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v57 + 48LL))(v57, this, 2LL);
    IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 71);
    v29 = punk;
    *((_QWORD *)this + 72) = punk;
    ((void (__fastcall *)(IUnknown *))v29->lpVtbl->AddRef)(v29);
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    v31 = (struct IUnknown *)*((_QWORD *)this + 72);
    v62 = MenuDefaultItem;
    if ( (int)IUnknown_GetSelection(v31, v32, (void **)&v58) >= 0 )
    {
      Src = 1;
      DataObj_SetBlob(v58, (unsigned __int16)g_cfUIDisplayed, &Src, 4uLL);
      ((void (__fastcall *)(struct IDataObject *))v58->lpVtbl->Release)(v58);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      TemplateEventDescriptor(v33, &Shell32_GeneratingContextMenu_Stop);
    v34 = 0LL;
    if ( *((_BYTE *)this + 1036) )
      v34 = SetMessageExtraInfo(4283520896LL);
    hData = 0LL;
    *(_QWORD *)v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    v36 = IsImmersiveContextMenuEnabled() && !AccessibilityHelpers::IsScreenReaderEnabled(v35);
    *((_BYTE *)this + 1425) = v36;
    if ( v36 )
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
    if ( *((_BYTE *)this + 1036) )
    {
      SetMessageExtraInfo(v34);
      *((_BYTE *)this + 1036) = 0;
    }
    if ( GetSystemMetrics(40) )
      v37 = 266;
    else
      v37 = 258;
    v40 = TrackPopupMenu(PopupMenu, v37, x[0], x[1], 0, *((HWND *)this + 79), 0LL);
    if ( *((_BYTE *)this + 1425) )
    {
      v41 = (HMENU)*((_QWORD *)this + 79);
      *((_BYTE *)this + 1425) = 0;
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, v41, v39);
    }
    if ( v40 )
    {
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_b5f119d277a53ba32b76c3184f4a91e7_Traceguids, v40);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      TemplateEventDescriptor((__int64)v38, &Shell32_InvokingContextMenu_Start);
    v72 = 0;
    v74 = 0LL;
    v75 = 0;
    v73[0] = 0;
    v78 = 0LL;
    v42 = v40 - 30977;
    v71 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
    v76 = PopupMenu;
    v77 = v40;
    v79 = -1;
    if ( (unsigned int)(v40 - 30977) > 0x1FE )
    {
      CDefView::_GetCommandString(v38, v40, v73, 0x50u);
    }
    else if ( ContextMenu_GetCommandStringVerb((struct IContextMenu *)punk, v40 - 30977, String1, 80) >= 0 )
    {
      StringCchCopyW((char *)v73, 80LL, (char *)String1);
    }
    v64 = 0LL;
    if ( v27 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
      CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v64);
    }
    v43 = (IUnknown *)((char *)this + 200);
    if ( !this )
      v43 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Make(&v66, v43);
    v44 = (char *)this + 200;
    if ( !this )
      v44 = 0LL;
    v16 = v66;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(&v53, v66, punk, v44);
    v45 = v53;
    v54 = v64;
    v55 = v53;
    Src = 96;
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
      &Src,
      &v55,
      &v54,
      &v71);
    if ( (v40 != v62 || (unsigned int)CDefView::_OnDefaultCommand(this)) && v40 )
    {
      if ( v42 <= 0x1FE )
      {
        v12 = 0;
        v13 = (LPCWCH *)&unk_1804E4558;
        do
        {
          if ( (__int64)v13 >= (__int64)&off_1804E4578 )
            break;
          v14 = CompareStringOrdinal(String1, -1, *(v13 - 1), -1, 1);
          if ( v14 == 2 )
            v12 = *(_DWORD *)v13;
          v13 += 2;
        }
        while ( v14 == 3 );
        v16 = v66;
        if ( v12 )
          Fire_ExplorerTelemetryFromSiteWithShellItemArray(v45, v12, v15, v64);
        if ( StrCmpICW(String1, L"rename") )
        {
          mii.cbSize = 104;
          memset_0(&mii.fMask, 0, 0x64uLL);
          mii.hwnd = (HWND)*((_QWORD *)this + 78);
          mii.lpVerb = (LPCSTR)(unsigned __int16)v42;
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
        v17 = PopupMenu;
      }
      else
      {
        v46 = *((_QWORD *)this + 152);
        if ( v46 )
          (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v46 + 312LL))(v46, v40);
      }
    }
    SafeRelease<IShellFolder3>((__int64 *)this + 72);
    if ( v57 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v57 + 48LL))(v57, this, 1LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
    if ( v16 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v16,
        v47);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
    v19 = *(_QWORD *)v68;
    for ( i = 0LL; i < v19; ++i )
    {
      v18 = *(ContextMenuRenderingData **)(hData + 8 * i);
      if ( v18 )
      {
        ContextMenuRenderingData::`scalar deleting destructor'(v18);
        v19 = *(_QWORD *)v68;
      }
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    goto LABEL_112;
  }
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    TemplateEventDescriptor(v7, &Shell32_InvokingContextMenu_Stop);
  return (unsigned int)v8;
}
