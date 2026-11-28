/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C00C0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5770 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C6B90 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053AA0 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     Shell_MergeMenus @ 0x18007A740 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18007A9F8 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x180087F0C (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800FC804 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1801BD728 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801BDA2C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1801BDA2C.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1801BE1F0 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1801C0130 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C1134 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C3B8C (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C3E38 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801C496C (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C8B8C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801CFDEC (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D02B8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D2400 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801D496C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801D59A0 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180479208 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180479C48 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CEA58 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CF21C (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  __int64 v7; // rcx
  int v8; // r12d
  unsigned int v9; // r14d
  IUnknown *v10; // rdx
  _DWORD *v11; // r13
  HMENU PopupMenu; // r15
  unsigned int v13; // ebx
  int v14; // edi
  int v15; // edi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r9
  __int64 v18; // rcx
  char v19; // al
  int v20; // edx
  HMENU v21; // rbx
  int v22; // edx
  int v23; // edi
  __int64 v24; // rcx
  IUnknown *v25; // rcx
  UINT MenuDefaultItem; // eax
  struct IUnknown *v27; // rcx
  const struct _GUID *v28; // rdx
  __int64 v29; // rcx
  LPARAM v30; // rbx
  AccessibilityHelpers *v31; // rcx
  bool v32; // al
  int SystemMetrics; // eax
  UINT v34; // edx
  CDefView *v35; // rcx
  HWND v36; // r8
  _BOOL8 v37; // r14
  HMENU v38; // rdx
  IUnknown *v39; // rbx
  struct IUnknown *v40; // r9
  volatile signed __int32 *v41; // rbx
  CSafeServiceSite *v42; // rdi
  __int64 v43; // r8
  int *v44; // r14
  int v45; // r13d
  int v46; // eax
  const struct _GUID *v47; // rdx
  __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned __int64 i; // rbx
  ContextMenuRenderingData *v51; // rcx
  IUnknown *v52; // rcx
  unsigned __int16 v54; // [rsp+48h] [rbp-C0h]
  CSafeServiceSite *v55; // [rsp+50h] [rbp-B8h] BYREF
  void *v56; // [rsp+58h] [rbp-B0h] BYREF
  CSafeServiceSite *v57; // [rsp+60h] [rbp-A8h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+70h] [rbp-98h] BYREF
  struct IDataObject *v60; // [rsp+78h] [rbp-90h] BYREF
  void *ppv; // [rsp+80h] [rbp-88h] BYREF
  __int64 v62; // [rsp+88h] [rbp-80h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+98h] [rbp-70h] BYREF
  int Src; // [rsp+108h] [rbp+0h] BYREF
  UINT v65; // [rsp+110h] [rbp+8h] BYREF
  void *v66; // [rsp+118h] [rbp+10h] BYREF
  int x[2]; // [rsp+120h] [rbp+18h] BYREF
  CWRLObjectWithGITSite *v68; // [rsp+128h] [rbp+20h] BYREF
  __int64 hData; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v70[2]; // [rsp+138h] [rbp+30h]
  __int64 v71; // [rsp+140h] [rbp+38h]
  __int64 v72; // [rsp+148h] [rbp+40h]
  void **v73; // [rsp+158h] [rbp+50h] BYREF
  int v74; // [rsp+160h] [rbp+58h]
  unsigned __int16 v75[80]; // [rsp+164h] [rbp+5Ch] BYREF
  __int64 v76; // [rsp+204h] [rbp+FCh]
  char v77; // [rsp+20Ch] [rbp+104h]
  HMENU v78; // [rsp+210h] [rbp+108h]
  BOOL v79; // [rsp+218h] [rbp+110h]
  __int64 v80; // [rsp+220h] [rbp+118h] BYREF
  int v81; // [rsp+228h] [rbp+120h]
  WCHAR String1[80]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v83[528]; // [rsp+2D8h] [rbp+1D0h] BYREF

  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_GeneratingContextMenu_Start);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      v66 = 0LL;
      Src = 4;
      v65 = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             (__int64 *)&v66,
             &v65,
             &Src);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v66 + 24LL))(v66, this);
        v10 = (IUnknown *)((char *)v66 + 40);
        if ( !v66 )
          v10 = 0LL;
        IUnknown_SetSite(punk, v10);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v66);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v11 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v8 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v8 = -2147024882;
LABEL_106:
      v52 = punk;
      *v11 = 0;
      *((_DWORD *)this + 153) = 0;
      IUnknown_SetSite(v52, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_107;
    }
    v13 = CDefView::_GetExplorerFlag(this) | a3;
    if ( GetKeyState(16) < 0 )
      v13 |= 0x100u;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
           &v62) >= 0 )
    {
      v13 |= 0x20000u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v14 = v13 | 0x20;
    if ( (v13 & 0x80u) != 0 )
      v14 = v13;
    v15 = v14 | 0x400;
    QueryInterface = punk->lpVtbl[1].QueryInterface;
    Src = v15;
    v8 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           30977LL,
           31487,
           v15);
    if ( v8 < 0 )
    {
LABEL_105:
      DestroyMenu(PopupMenu);
      goto LABEL_106;
    }
    v17 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    v18 = 0LL;
    v59 = 0LL;
    if ( v17 )
    {
      (**v17)(v17, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v59);
      v18 = v59;
    }
    if ( *((_QWORD *)this + 70) && (v15 & 0x80u) != 0 )
    {
      v19 = 0;
      v65 = 0;
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v18 + 64LL))(v18, &v65);
        v19 = v65;
      }
      if ( (v19 & 8) == 0 )
      {
        v21 = SHLoadPopupMenu(g_hinst, 0x104u);
        if ( !v21 )
        {
          v8 = -2147024882;
LABEL_104:
          SafeRelease<IUpdatableItemSet>(&v59);
          goto LABEL_105;
        }
        if ( v59
          && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v59 + 56LL))(
                v59,
                this,
                v83,
                260LL) )
        {
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          *(_QWORD *)&mii.fMask = 16LL;
          mii.lpTitle = v83;
          SetMenuItemInfoW(v21, 0, 1024, (LPCMENUITEMINFOW)&mii);
        }
        if ( (v65 & 0x40) != 0 )
        {
          if ( *((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0 )
          {
            SHEnableMenuCheckMarkOrBmp(v21, v20);
            mii.cbSize = 80;
            memset_0(&mii.fMask, 0, 0x4CuLL);
            mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
            mii.fMask = 128;
            if ( SetMenuItemInfoW(v21, 0, 1024, (LPCMENUITEMINFOW)&mii) )
              SHEnableMenuCheckMarkOrBmp(PopupMenu, v22);
          }
          LOBYTE(v15) = Src;
        }
        Shell_MergeMenus(PopupMenu, v21, 0, 0x7900u, 0xFFFFFFFF, 1u);
        v9 = 1;
        SetMenuDefaultItem(PopupMenu, 0, 0x400u);
        DestroyMenu(v21);
      }
    }
    v23 = v15 & 0x80;
    if ( v23 )
    {
      v24 = *((_QWORD *)this + 152);
      if ( v24 )
        (*(void (__fastcall **)(__int64, HMENU, _QWORD, char *))(*(_QWORD *)v24 + 304LL))(
          v24,
          PopupMenu,
          v9,
          (char *)this + 608);
    }
    _SHPrettyMenu(PopupMenu);
    if ( v59 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v59 + 48LL))(v59, this, 2LL);
    IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 71);
    v25 = punk;
    *((_QWORD *)this + 72) = punk;
    ((void (__fastcall *)(IUnknown *))v25->lpVtbl->AddRef)(v25);
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    v27 = (struct IUnknown *)*((_QWORD *)this + 72);
    v65 = MenuDefaultItem;
    if ( (int)IUnknown_GetSelection(v27, v28, (void **)&v60) >= 0 )
    {
      Src = 1;
      DataObj_SetBlob(v60, g_cfUIDisplayed, &Src, 4uLL);
      ((void (__fastcall *)(struct IDataObject *))v60->lpVtbl->Release)(v60);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      McTemplateU0(v29, (__int64)&Shell32_GeneratingContextMenu_Stop);
    v30 = 0LL;
    if ( *((_BYTE *)this + 1036) )
      v30 = SetMessageExtraInfo(4283520896LL);
    hData = 0LL;
    *(_QWORD *)v70 = 0LL;
    v71 = 0LL;
    v72 = 0LL;
    v32 = IsImmersiveContextMenuEnabled() && !AccessibilityHelpers::IsScreenReaderEnabled(v31);
    *((_BYTE *)this + 1425) = v32;
    if ( v32 )
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
    if ( *((_BYTE *)this + 1036) )
    {
      SetMessageExtraInfo(v30);
      *((_BYTE *)this + 1036) = 0;
    }
    SystemMetrics = GetSystemMetrics(40);
    v34 = 266;
    if ( !SystemMetrics )
      v34 = 258;
    v37 = TrackPopupMenu(PopupMenu, v34, x[0], x[1], 0, *((HWND *)this + 79), 0LL);
    if ( *((_BYTE *)this + 1425) )
    {
      v38 = (HMENU)*((_QWORD *)this + 79);
      *((_BYTE *)this + 1425) = 0;
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(PopupMenu, v38, v36);
    }
    if ( v37 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_e341e1120c403c4810ae81856e4db4d0_Traceguids,
          v37);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McTemplateU0((__int64)v35, (__int64)&Shell32_InvokingContextMenu_Start);
    v74 = 0;
    v76 = 0LL;
    v77 = 0;
    v75[0] = 0;
    v80 = 0LL;
    v73 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
    v78 = PopupMenu;
    v79 = v37;
    v81 = -1;
    v54 = v37 - 30977;
    if ( (unsigned int)(v37 - 30977) > 0x1FE )
    {
      CDefView::_GetCommandString(v35, v37, v75, 0x50u);
    }
    else if ( (int)ContextMenu_GetCommandStringVerb((struct IContextMenu *)punk, (int)v37 - 30977, (char *)String1, 80) >= 0 )
    {
      StringCchCopyW((char *)v75, 80LL, (char *)String1);
    }
    v66 = 0LL;
    if ( v23 )
    {
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v66);
      CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v66);
    }
    v39 = (IUnknown *)((char *)this + 200);
    if ( !this )
      v39 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v68, v39);
    v40 = v39;
    v41 = (volatile signed __int32 *)v68;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject((__int64 *)&v55, v68, punk, v40);
    v42 = v55;
    v56 = v66;
    v57 = v55;
    Src = 96;
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
      (unsigned int *)&Src,
      &v57,
      &v56,
      (__int64)&v73);
    if ( (v37 != v65 || (unsigned int)CDefView::_OnDefaultCommand(this)) && v37 )
    {
      if ( (unsigned int)(v37 - 30977) > 0x1FE )
      {
        v48 = *((_QWORD *)this + 152);
        if ( v48 )
          (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v48 + 312LL))(v48, v37);
      }
      else
      {
        v44 = (int *)&unk_1805270B8;
        v45 = 0;
        do
        {
          if ( (__int64)v44 >= (__int64)off_1805270D8 )
            break;
          v46 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v44 - 1), -1, 1);
          if ( v46 == 2 )
            v45 = *v44;
          v44 += 4;
        }
        while ( v46 == 3 );
        v41 = (volatile signed __int32 *)v68;
        if ( v45 )
          Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)v42, v45, v43, (struct IShellItemArray *)v66);
        if ( StrCmpICW(String1, L"rename") )
        {
          mii.cbSize = 104;
          memset_0(&mii.fMask, 0, 0x64uLL);
          mii.hwnd = (HWND)*((_QWORD *)this + 78);
          mii.lpVerb = (LPCSTR)v54;
          mii.ptInvoke = *(POINT *)x;
          mii.nShow = 1;
          mii.fMask = 603979776;
          SetICIKeyModifiers(&mii.fMask);
          CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii);
        }
        else
        {
          CDefView::DoRename((CDefView *)((char *)this + 8), v47);
        }
      }
    }
    SafeRelease<IShellFolder3>((__int64 *)this + 72);
    if ( v59 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v59 + 48LL))(v59, this, 1LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
    if ( v41 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v41);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v80);
    v49 = *(_QWORD *)v70;
    for ( i = 0LL; i < v49; ++i )
    {
      v51 = *(ContextMenuRenderingData **)(hData + 8 * i);
      if ( v51 )
      {
        ContextMenuRenderingData::`scalar deleting destructor'(v51);
        v49 = *(_QWORD *)v70;
      }
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
    v11 = (_DWORD *)((char *)this + 608);
    goto LABEL_104;
  }
LABEL_107:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0(v7, (__int64)&Shell32_InvokingContextMenu_Stop);
  return (unsigned int)v8;
}
