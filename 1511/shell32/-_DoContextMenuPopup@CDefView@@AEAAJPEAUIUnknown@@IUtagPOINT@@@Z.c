/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802A9B70 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD390 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AE830 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x180061D0C (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084E0C (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Shell_MergeMenus @ 0x1800C4DE0 (Shell_MergeMenus.c)
 *     SHLoadPopupMenu @ 0x1800C50B0 (SHLoadPopupMenu.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBF98 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1800DDF80 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800F07B0 (ContextMenu_GetCommandStringVerb.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126330 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180126330.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18014D08C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18014D08C.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x18021A190 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x18021A420 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021A6F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18021A844 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18021A868 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1802A7F84 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802A813C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_1802A813C.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1802AC60C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsScreenReaderEnabled@CDefView@@CA_NXZ @ 0x1802ACE74 (-IsScreenReaderEnabled@CDefView@@CA_NXZ.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     SetICIKeyModifiers @ 0x1804F3D0C (SetICIKeyModifiers.c)
 *     _SHPrettyMenu @ 0x1804F3E48 (_SHPrettyMenu.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F59C0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F63E8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     IUnknown_GetSelection @ 0x1804FB2FC (IUnknown_GetSelection.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180505E04 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     LookupExplorerCommandWithTable @ 0x180505F84 (LookupExplorerCommandWithTable.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE950 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  int v7; // r12d
  IUnknown *v8; // rdx
  _DWORD *v9; // r15
  HMENU PopupMenu; // r13
  unsigned int v11; // r14d
  int v12; // r14d
  void (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r15
  __int64 v14; // rdi
  unsigned int v15; // r15d
  char v16; // al
  int v17; // edx
  HMENU v18; // rdi
  int v19; // edx
  int v20; // r14d
  __int64 v21; // rdi
  IUnknown *v22; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  LPARAM v26; // rbx
  bool v27; // zf
  char v28; // al
  int SystemMetrics; // eax
  CDefView *v30; // rcx
  HWND v31; // r8
  _BOOL8 v32; // r15
  HMENU v33; // rdx
  volatile signed __int32 *v34; // rbx
  CSafeServiceSite *v35; // rdi
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r14
  unsigned __int64 v39; // rdx
  unsigned __int64 i; // rbx
  HGDIOBJ *v41; // rcx
  IUnknown *v42; // rcx
  int v44; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  CSafeServiceSite *v46; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+80h] [rbp-80h] BYREF
  int v53; // [rsp+F0h] [rbp-10h] BYREF
  BOOL SecuritySet[2]; // [rsp+F8h] [rbp-8h] BYREF
  int x[2]; // [rsp+100h] [rbp+0h] BYREF
  CSafeServiceSite *v56; // [rsp+108h] [rbp+8h] BYREF
  __int64 hData; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v58[2]; // [rsp+118h] [rbp+18h]
  __int64 v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  void **v61; // [rsp+130h] [rbp+30h] BYREF
  int v62; // [rsp+138h] [rbp+38h]
  unsigned __int16 v63[80]; // [rsp+13Ch] [rbp+3Ch] BYREF
  __int64 v64; // [rsp+1DCh] [rbp+DCh]
  char v65; // [rsp+1E4h] [rbp+E4h]
  HMENU v66; // [rsp+1E8h] [rbp+E8h]
  BOOL v67; // [rsp+1F0h] [rbp+F0h]
  __int64 v68; // [rsp+1F8h] [rbp+F8h] BYREF
  int v69; // [rsp+200h] [rbp+100h]
  WCHAR pszStr1[80]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v71[528]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_GeneratingContextMenu_Start);
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v7 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      v53 = 4;
      v44 = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             SecuritySet,
             &v44,
             &v53);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, CDefView *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, this);
        v8 = (IUnknown *)(*(_QWORD *)SecuritySet + 32LL);
        if ( !*(_QWORD *)SecuritySet )
          v8 = 0LL;
        IUnknown_SetSite(punk, v8);
      }
      Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease((volatile signed __int32 **)SecuritySet);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v9 = (_DWORD *)((char *)this + 608);
    *((_QWORD *)this + 76) = *(_QWORD *)x;
    if ( v7 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      v11 = CDefView::_GetExplorerFlag(this) | a3;
      if ( GetKeyState(16) < 0 )
        v11 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
             &v51) >= 0 )
      {
        v11 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      if ( (v11 & 0x80u) == 0 )
        v11 |= 0x20u;
      v12 = v11 | 0x400;
      v7 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             30977LL,
             31487,
             v12);
      if ( v7 >= 0 )
      {
        v13 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
        v14 = 0LL;
        v48 = 0LL;
        if ( v13 )
        {
          (**v13)(v13, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v48);
          v14 = v48;
        }
        v15 = 0;
        if ( *((_QWORD *)this + 70) && (v12 & 0x80u) != 0 )
        {
          v53 = 0;
          v16 = 0;
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v53);
            v16 = v53;
          }
          if ( (v16 & 8) == 0 )
          {
            v18 = SHLoadPopupMenu(g_hinst, 0x104u);
            if ( v18 )
            {
              if ( v48
                && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v48 + 56LL))(
                      v48,
                      this,
                      v71,
                      260LL) )
              {
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                *(_QWORD *)&mii.fMask = 16LL;
                mii.lpTitle = v71;
                SetMenuItemInfoW(v18, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v53 & 0x40) != 0 && (*((_QWORD *)this + 84) || (int)LoadShield((HBITMAP *)this + 84) >= 0) )
              {
                SHEnableMenuCheckMarkOrBmp(v18, v17);
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 84);
                mii.fMask = 128;
                if ( SetMenuItemInfoW(v18, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  SHEnableMenuCheckMarkOrBmp(PopupMenu, v19);
              }
              Shell_MergeMenus(PopupMenu, v18, 0, 0x7900u, 0xFFFFFFFF, 1u);
              v15 = 1;
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v18);
            }
            else
            {
              v7 = -2147024882;
            }
          }
        }
        if ( v7 >= 0 )
        {
          v20 = v12 & 0x80;
          if ( v20 )
          {
            v21 = *((_QWORD *)this + 152);
            if ( v21 )
              (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, char *))(*(_QWORD *)v21 + 304LL))(
                *((_QWORD *)this + 152),
                PopupMenu,
                v15,
                (char *)this + 608);
          }
          SHPrettyMenu(PopupMenu);
          if ( v48 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v48 + 48LL))(v48, this, 2LL);
          IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
          SafeRelease<IShellFolder3>((__int64 *)this + 71);
          v22 = punk;
          *((_QWORD *)this + 72) = punk;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          v24 = *((_QWORD *)this + 72);
          v53 = MenuDefaultItem;
          if ( (int)IUnknown_GetSelection(v24, v25, &v49) >= 0 )
          {
            v44 = 1;
            DataObj_SetBlob(v49, (unsigned __int16)g_cfUIDisplayed, &v44, 4LL);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_GeneratingContextMenu_Stop);
          v26 = 0LL;
          if ( *((_BYTE *)this + 1036) )
            v26 = SetMessageExtraInfo(4283520896LL);
          hData = 0LL;
          *(_QWORD *)v58 = 0LL;
          v59 = 0LL;
          v60 = 0LL;
          if ( !IsImmersiveContextMenuEnabled() || (v27 = !CDefView::IsScreenReaderEnabled(), v28 = 1, !v27) )
            v28 = 0;
          *((_BYTE *)this + 1425) = v28;
          if ( v28 )
            ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)PopupMenu, *((_QWORD *)this + 79), (int)x, 0, &hData);
          if ( *((_BYTE *)this + 1036) )
          {
            SetMessageExtraInfo(v26);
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
            v33 = (HMENU)*((_QWORD *)this + 79);
            *((_BYTE *)this + 1425) = 0;
            ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu((ImmersiveContextMenuHelper *)PopupMenu, v33, v31);
          }
          if ( v32 )
          {
            v30 = (CDefView *)WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                10LL,
                &WPP_039dd705ec4293d010c1a6f514b221d8_Traceguids,
                v32);
            }
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_InvokingContextMenu_Start);
          v69 = -1;
          v61 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
          v62 = 0;
          v64 = 0LL;
          v65 = 0;
          v63[0] = 0;
          v66 = PopupMenu;
          v67 = v32;
          v68 = 0LL;
          if ( (unsigned int)(v32 - 30977) > 0x1FE )
          {
            CDefView::_GetCommandString(v30, v32, v63, 0x50u);
          }
          else if ( (int)ContextMenu_GetCommandStringVerb((CDefFolderMenu *)punk, (int)v32 - 30977, (char *)pszStr1, 80) >= 0 )
          {
            StringCchCopyW((char *)v63, 80LL, (char *)pszStr1);
          }
          *(_QWORD *)SecuritySet = 0LL;
          if ( v20 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
            CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)SecuritySet);
          }
          TelemetryCorrelationVectorServiceProvider::Make((volatile signed __int32 **)&v56, (IUnknown *)this + 25);
          v34 = (volatile signed __int32 *)v56;
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(&v56, v56, punk, (char *)this + 200);
          v35 = v56;
          v45 = *(_QWORD *)SecuritySet;
          v46 = v56;
          v44 = 96;
          FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
            &v44,
            &v46,
            &v45,
            &v61);
          if ( (v32 != v53 || CDefView::_OnDefaultCommand(this)) && v32 )
          {
            if ( (unsigned int)(v32 - 30977) > 0x1FE )
            {
              v38 = *((_QWORD *)this + 152);
              if ( v38 )
                (*(void (__fastcall **)(_QWORD, _BOOL8))(*(_QWORD *)v38 + 312LL))(*((_QWORD *)this + 152), v32);
            }
            else
            {
              v36 = LookupExplorerCommandWithTable(&off_180621FF8, 2LL, pszStr1);
              if ( v36 )
                Fire_ExplorerTelemetryFromSiteWithShellItemArray(v35, v36, v37, *(_QWORD *)SecuritySet);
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
          SafeRelease<IShellFolder3>((__int64 *)this + 72);
          if ( v48 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v48 + 48LL))(v48, this, 1LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v56);
          if ( v34 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v34);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v68);
          v39 = *(_QWORD *)v58;
          for ( i = 0LL; i < v39; ++i )
          {
            v41 = *(HGDIOBJ **)(hData + 8 * i);
            if ( v41 )
            {
              ContextMenuRenderingData::`scalar deleting destructor'(v41);
              v39 = *(_QWORD *)v58;
            }
          }
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&hData);
        }
        SafeRelease<IUpdatableItemSet>(&v48);
        v9 = (_DWORD *)((char *)this + 608);
      }
      DestroyMenu(PopupMenu);
    }
    else
    {
      v7 = -2147024882;
    }
    v42 = punk;
    *v9 = 0;
    *((_DWORD *)this + 153) = 0;
    IUnknown_SetSite(v42, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_InvokingContextMenu_Stop);
  return (unsigned int)v7;
}
