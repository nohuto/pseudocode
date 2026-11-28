/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D1E4C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ArrangeGrid@CDefView@@UEAAJXZ @ 0x1801BEE10 (-ArrangeGrid@CDefView@@UEAAJXZ.c)
 *     ?AutoArrange@CDefView@@UEAAJXZ @ 0x1801BEE30 (-AutoArrange@CDefView@@UEAAJXZ.c)
 *     ?Select@CDefView@@UEAAJI@Z @ 0x1801C7730 (-Select@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18003A790 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003AD64 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x18003AE40 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18003C5C0 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18003C618 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003D390 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18003DB30 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003EC88 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x18003FD90 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800B5C5C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800B5C9C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800BB478 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x1800F6080 (-SetCurrentFolderFlags@CDefView@@UEAAJKK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801953F8 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x180195610 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801BF7A4 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C02E0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C0B4C (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x1801C1850 (-GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C2B08 (-GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C2B7C (-GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C2C64 (-GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x1801C39E8 (-IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801C445C (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C4804 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801C60D0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C823C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1801C8710 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801CC0B4 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801CC3A0 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x1801CC470 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1801CC960 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801CD528 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1801CEB58 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D117C (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801D1424 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1801D1560 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801D4E84 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801D540C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     RedoFromSite @ 0x180278170 (RedoFromSite.c)
 *     UndoFromSite @ 0x1802781E0 (UndoFromSite.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803B39A4 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DoCustomizeColumns @ 0x1803BB154 (DoCustomizeColumns.c)
 *     HtmlHelpW @ 0x1804B8AF4 (HtmlHelpW.c)
 */

__int64 __fastcall CDefView::_OnCommand(CDefView *this, int a2, const struct _GUID *a3)
{
  enum FOLDERVIEWMODE v6; // esi
  struct IContextMenu *v7; // rdx
  IUnknown **v8; // rcx
  _QWORD *v9; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  int DPIAdjustedLogicalSize; // edi
  int v14; // eax
  __int64 v15; // rdi
  LONG *v16; // rdi
  LONG v17; // eax
  struct tagPOINT v18; // rcx
  unsigned int v19; // esi
  unsigned int v20; // eax
  _DWORD *v21; // rcx
  const char *v22; // rdx
  IID *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  void (*v26)(void); // rax
  HWND DesktopWindow; // rax
  __int64 v28; // r8
  HWND v29; // rdi
  struct _GUID *v30; // rdx
  __int16 v31; // cx
  struct _GUID *v32; // rax
  UINT v33; // r8d
  unsigned __int16 *v34; // r9
  __int64 v35; // rcx
  IUnknown **v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  unsigned int v39; // r14d
  unsigned int v40; // r11d
  unsigned int v41; // edi
  __m128i si128; // xmm5
  __m128i v43; // xmm4
  unsigned int v44; // r10d
  __int64 v45; // rax
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v49; // xmm0
  unsigned int *v50; // r9
  __m128i v51; // xmm0
  struct _CMINVOKECOMMANDINFOEX *v52; // r8
  unsigned int *v53; // rdx
  __int64 v54; // rax
  __m128i v55; // xmm0
  __m128i v56; // xmm0
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  _DWORD *v59; // rdx
  __int64 v60; // rcx
  int v61; // eax
  bool v62; // zf
  HCURSOR CursorW; // rax
  HCURSOR v64; // rax
  HWND v65; // rcx
  HCURSOR v66; // rdi
  IUnknown **v67; // rcx
  int v68; // eax
  HWND v69; // rcx
  const struct _GUID *v70; // rdx
  __int64 v71; // rcx
  struct IContextMenu *v72; // r14
  const struct _GUID *v73; // rdx
  __int64 v74; // rcx
  struct tagPOINT v75; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v76; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT Points; // [rsp+B0h] [rbp-50h] BYREF
  struct _tagpropertykey v78; // [rsp+C0h] [rbp-40h] BYREF
  int v79; // [rsp+D4h] [rbp-2Ch]
  struct _GUID pszFile[32]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v81[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v6 = FVM_LIST;
  while ( 1 )
  {
    if ( (unsigned int)(unsigned __int16)a2 - 31492 <= 0xFB || (unsigned int)(unsigned __int16)a2 - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, (unsigned __int16)a2);
      return 1LL;
    }
    if ( (unsigned int)(unsigned __int16)a2 - 31744 > 0x2F )
    {
      if ( (unsigned int)(unsigned __int16)a2 - 30464 <= 0x200 )
      {
        v72 = (struct IContextMenu *)*((_QWORD *)this + 71);
        if ( v72 )
        {
          ((void (__fastcall *)(_QWORD))v72->lpVtbl->AddRef)(*((_QWORD *)this + 71));
          ContextMenu_GetCommandStringVerb(v72, (unsigned __int16)a2 - 30464, (char *)pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v76.cbSize = 104;
            memset_0(&v76.fMask, 0, 0x64uLL);
            v74 = *((_QWORD *)this + 152);
            v76.hwnd = (HWND)*((_QWORD *)this + 78);
            v76.nShow = 1;
            v76.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 30464);
            v76.fMask = 0x4000000;
            if ( v74
              && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v74 + 256LL))(
                   v74,
                   0xFFFFFFFFLL,
                   1LL,
                   0LL,
                   &v75) >= 0
              && v75.x != -1
              && (int)CDefView::GetItemRect((CDefView *)((char *)this + 264), v75.x, &Points) >= 0 )
            {
              MapWindowPoints(*((HWND *)this + 80), 0LL, (LPPOINT)&Points, 2u);
              v76.ptInvoke.x = (Points.left + Points.right) / 2;
              v76.fMask |= 0x20000000u;
              v76.ptInvoke.y = (Points.top + Points.bottom) / 2;
            }
            SetICIKeyModifiers(&v76.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
              CDefView::_InvokeContextMenu(this, v72, &v76);
          }
          else
          {
            CDefView::DoRename((CDefView *)((char *)this + 8), v73);
          }
          IUnknown_SetSite((IUnknown *)v72, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v72->lpVtbl->Release)(v72);
          SafeRelease<IShellFolder3>((__int64 *)this + 71);
        }
        return 0LL;
      }
      if ( (unsigned int)(unsigned __int16)a2 - 29184 <= 0xFF && *((_QWORD *)this + 105) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
        {
          v8 = (IUnknown **)*((_QWORD *)this + 105);
          if ( v8 )
          {
            v9 = (_QWORD *)((unsigned int)(unsigned __int16)a2 - 29184);
            if ( (*v8)[3].lpVtbl != (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            {
              ((void (__fastcall *)(IUnknown **, __int64, _QWORD *))(*v8)[3].lpVtbl)(v8, 2LL, v9);
              return 0LL;
            }
            CBaseShellFolderViewCB::MessageSFVCB(v8, 2u, v9, 0LL);
          }
        }
        return 0LL;
      }
    }
    else if ( *((_QWORD *)this + 173) )
    {
      v76.cbSize = 104;
      memset_0(&v76.fMask, 0, 0x64uLL);
      v7 = (struct IContextMenu *)*((_QWORD *)this + 173);
      v76.hwnd = (HWND)*((_QWORD *)this + 78);
      v76.fMask = 0x4000000;
      v76.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 31744);
      v76.nShow = 1;
      CDefView::_InvokeContextMenu(this, v7, &v76);
      IUnknown_SetSite(*((IUnknown **)this + 173), 0LL);
      SafeRelease<IShellFolder3>((__int64 *)this + 173);
    }
    if ( (unsigned __int16)a2 > 0x7053u )
    {
      if ( (unsigned __int16)a2 <= 0x7104u )
      {
        if ( (unsigned __int16)a2 == 28932 )
        {
          CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 8);
          v36 = (IUnknown **)*((_QWORD *)this + 105);
          if ( v36 )
          {
            if ( (*v36)[3].lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v36, 0x5Fu, &FOLDERTYPEID_Invalid, 0LL);
            else
              ((void (__fastcall *)(IUnknown **, __int64, const GUID *))(*v36)[3].lpVtbl)(
                v36,
                95LL,
                &FOLDERTYPEID_Invalid);
          }
          CDefView::_FireFolderTypeKnownEvent(this);
          CDefView::_RefreshView((__int64)this, 136, v37);
          return 0LL;
        }
        if ( (unsigned __int16)a2 != 28756 )
        {
          if ( (unsigned __int16)a2 == 28759 )
          {
            if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
              DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
            CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, 1);
            return 0LL;
          }
          if ( (unsigned __int16)a2 == 28760 )
          {
            if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
              DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
            CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, -1);
            return 0LL;
          }
          if ( (unsigned __int16)a2 != 28787 )
          {
            switch ( (unsigned __int16)a2 )
            {
              case 0x7083u:
                if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
                  IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 6LL, 0LL, 0LL, 0LL);
                return 0LL;
              case 0x7091u:
                if ( !*((_QWORD *)this + 70) )
                {
                  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
                  DesktopWindow = GetDesktopWindow();
                  v28 = 260LL;
                  v29 = DesktopWindow;
                  v30 = pszFile;
                  do
                  {
                    if ( v28 == -2147483386 )
                      break;
                    v31 = *(_WORD *)((char *)&v30->Data1 + (char *)L"windows.chm" - (char *)pszFile);
                    if ( !v31 )
                      break;
                    LOWORD(v30->Data1) = v31;
                    v30 = (struct _GUID *)((char *)v30 + 2);
                    --v28;
                  }
                  while ( v28 );
                  v32 = (struct _GUID *)((char *)v30 - 2);
                  if ( v28 )
                    v32 = v30;
                  LOWORD(v32->Data1) = 0;
                  v81[0] = 0;
                  if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, (__int64)v30, v28, pszFile) < 0 )
                  {
                    LaunchMSHelpTopic(L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
                  }
                  else if ( (unsigned int)IsMSHelpTopic(v81) )
                  {
                    LaunchMSHelpTopic(v81);
                  }
                  else
                  {
                    v34 = v81;
                    if ( !v81[0] )
                      v34 = 0LL;
                    HtmlHelpW(v29, (LPCWSTR)pszFile, v33, (DWORD_PTR)v34);
                  }
                }
                return 0LL;
              case 0x7103u:
                CDefView::_RefreshView((__int64)this, 8, (__int64)a3);
                return 0LL;
            }
            goto LABEL_74;
          }
LABEL_210:
          IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 0x1000u);
          CDefView::_ShowHideListView(this);
          return 0LL;
        }
        v35 = *((_QWORD *)this + 152);
        if ( !v35 )
          return 0LL;
        v26 = *(void (**)(void))(*(_QWORD *)v35 + 368LL);
LABEL_218:
        v26();
        return 0LL;
      }
      switch ( (unsigned __int16)a2 )
      {
        case 0x7105u:
          CDefView::SaveViewState(this);
          v71 = *((_QWORD *)this + 78);
          LOWORD(Points.left) = 0;
          BYTE2(Points.left) = 0;
          if ( (unsigned int)SHIsRestricted2W(v71, 1610612745LL, 0LL, 0LL)
            || (unsigned int)SHIsRestricted2W(*((_QWORD *)this + 78), 1610612738LL, 0LL, 0LL)
            || (*(int (__fastcall **)(char *, SID *, GUID *, struct tagPOINT *))(*((_QWORD *)this + 25) + 24LL))(
                 (char *)this + 200,
                 &SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &v75) < 0 )
          {
            return 0LL;
          }
          LOWORD(v78.fmtid.Data1) = 11;
          *(_WORD *)v78.fmtid.Data4 = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))IUnknown_Exec)(
            v75,
            &CGID_Explorer,
            58LL,
            0LL,
            &v78,
            0LL);
          (*(void (__fastcall **)(struct tagPOINT, struct tagRECT *, __int64))(**(_QWORD **)&v75 + 88LL))(
            v75,
            &Points,
            4098LL);
          goto LABEL_216;
        case 0x7106u:
          CDefView::_ReloadView((__int64)this, 0x100u);
          return 0LL;
        case 0x7402u:
          goto LABEL_210;
      }
      if ( (unsigned __int16)a2 > 0x75FFu )
      {
        if ( (unsigned __int16)a2 <= 0x7601u )
        {
          if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, struct tagRECT *))(**((_QWORD **)this + 163)
                                                                                         + 24LL))(
                 *((_QWORD *)this + 163),
                 &v78,
                 &Points) >= 0 )
          {
            v39 = (unsigned __int16)a2 == 30208;
            if ( Points.left != v39 )
            {
              CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v76, v38, (unsigned int *)&v75);
              if ( v75.x && (unsigned int)operator==((__int64)&v76, (__int64)&v78) )
              {
                v41 = 0;
                if ( v40 )
                {
                  if ( v40 >= 8 )
                  {
                    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
                    v43 = _mm_load_si128((const __m128i *)&_xmm);
                    v44 = 2;
                    do
                    {
                      v45 = v41;
                      v41 += 8;
                      v46 = _mm_cmpeq_epi32(
                              _mm_unpacklo_epi32(
                                _mm_unpacklo_epi32(
                                  _mm_cvtsi32_si128(*((_DWORD *)&v76.lpVerb + 6 * v45 + 1)),
                                  _mm_cvtsi32_si128(*((_DWORD *)&v76.lpVerb + 6 * v44 + 1))),
                                _mm_unpacklo_epi32(
                                  _mm_cvtsi32_si128(*((_DWORD *)&v76.lpVerb + 6 * v44 - 5)),
                                  _mm_cvtsi32_si128(*(&v76.dwHotKey + 6 * v44)))),
                              v43);
                      v47 = _mm_or_si128(_mm_and_si128(v46, si128), _mm_andnot_si128(v46, v43));
                      *((_DWORD *)&v76.lpVerb + 6 * v45 + 1) = _mm_cvtsi128_si32(v47);
                      v48 = _mm_srli_si128(v47, 4);
                      *((_DWORD *)&v76.lpVerb + 6 * v44 - 5) = _mm_cvtsi128_si32(v48);
                      v49 = _mm_srli_si128(v48, 4);
                      *((_DWORD *)&v76.lpVerb + 6 * v44 + 1) = _mm_cvtsi128_si32(v49);
                      *(&v76.dwHotKey + 6 * v44) = _mm_cvtsi128_si32(_mm_srli_si128(v49, 4));
                      v50 = (unsigned int *)((char *)&v76 + 24 * v44 + 140);
                      v51 = _mm_cvtsi32_si128(*((_DWORD *)&v76 + 6 * v44 + 29));
                      v52 = (struct _CMINVOKECOMMANDINFOEX *)((char *)&v76 + 24 * v44 + 116);
                      v53 = (unsigned int *)&v76.lpTitleW + 6 * v44 + 1;
                      v54 = 3LL * (v44 + 2);
                      v44 += 8;
                      v55 = _mm_cmpeq_epi32(
                              _mm_unpacklo_epi32(
                                _mm_unpacklo_epi32(_mm_cvtsi32_si128(*((_DWORD *)&v76.lpVerb + 2 * v54 + 1)), v51),
                                _mm_unpacklo_epi32(_mm_cvtsi32_si128(*v53), _mm_cvtsi32_si128(*v50))),
                              v43);
                      v56 = _mm_or_si128(_mm_and_si128(v55, si128), _mm_andnot_si128(v55, v43));
                      *((_DWORD *)&v76.lpVerb + 2 * v54 + 1) = _mm_cvtsi128_si32(v56);
                      v57 = _mm_srli_si128(v56, 4);
                      *v53 = _mm_cvtsi128_si32(v57);
                      v58 = _mm_srli_si128(v57, 4);
                      v52->cbSize = _mm_cvtsi128_si32(v58);
                      *v50 = _mm_cvtsi128_si32(_mm_srli_si128(v58, 4));
                    }
                    while ( v41 < v40 - (v40 & 7) );
                  }
                  if ( v41 < v40 )
                  {
                    v59 = (_DWORD *)&v76.lpVerb + 6 * v41 + 1;
                    v60 = v40 - v41;
                    do
                    {
                      v61 = -1;
                      v62 = *v59 == 1;
                      v59 += 6;
                      if ( !v62 )
                        v61 = 1;
                      *(v59 - 6) = v61;
                      --v60;
                    }
                    while ( v60 );
                  }
                }
                v75 = 0LL;
                if ( (int)CreateSortColumnArray(0LL, &v76, v40, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v75) >= 0 )
                  CDefView::_ApplyArrangeBy(this, *(struct ISortColumnArray **)&v75, &v78, v39, &PKEY_Null);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v75);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, bool))(**((_QWORD **)this + 163) + 32LL))(
                  *((_QWORD *)this + 163),
                  &v78,
                  (unsigned __int16)a2 == 30208);
              }
            }
          }
          return 0LL;
        }
        if ( (unsigned __int16)a2 == 30210 )
        {
          (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, __int64))(**((_QWORD **)this + 163) + 32LL))(
            *((_QWORD *)this + 163),
            &PKEY_Null,
            1LL);
          return 0LL;
        }
        if ( (unsigned int)(unsigned __int16)a2 - 31488 <= 1 )
        {
          if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, &Points.left) )
          {
            if ( (unsigned __int16)a2 == 31488 )
            {
              if ( Points.left )
                return 0LL;
            }
            else if ( !Points.left )
            {
              return 0LL;
            }
            CDefView::_DoColumnClicked(this, &PKEY_ItemDate);
            return 0LL;
          }
          if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 1, (__int64)&v78) < 0 )
            return 0LL;
          if ( (unsigned __int16)a2 == 31489 )
          {
            if ( v79 == -1 )
              return 0LL;
          }
          else if ( v79 != -1 )
          {
            return 0LL;
          }
          CDefView::_DoColumnClicked(this, &v78);
          return 0LL;
        }
      }
LABEL_74:
      switch ( (unsigned __int16)a2 )
      {
        case 0x7071u:
          IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 1u);
          return 0LL;
        case 0x7072u:
        case 0x7074u:
          IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 4u);
          return 0LL;
        case 0x7004u:
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 3LL);
          return 0LL;
        case 0x7005u:
          return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                   *((_QWORD *)this + 152),
                   4LL);
        case 0x7012u:
          if ( (unsigned int)CDefView::_AllowEditCommand(this, 0x7012u) )
            CDefView::DoRename((CDefView *)((char *)this + 8), v70);
          return 0LL;
        case 0x7021u:
          if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
          {
            v67 = (IUnknown **)*((_QWORD *)this + 105);
            if ( !v67
              || ((*v67)[3].lpVtbl != (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB
                ? (v68 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD))(*v67)[3].lpVtbl)(v67, 35LL, 0LL))
                : (v68 = CBaseShellFolderViewCB::MessageSFVCB(v67, 0x23u, 0LL, 0LL)),
                  v68 != 1) )
            {
              CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v75, *((struct IUnknown **)this + 69));
              v69 = (HWND)*((_QWORD *)this + 80);
              if ( v69 )
                SetFocus(v69);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                *((_QWORD *)this + 152),
                1LL);
              CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v75);
            }
          }
          return 0LL;
        case 0x7022u:
          if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
          {
            CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
            v64 = SetCursor(CursorW);
            v65 = (HWND)*((_QWORD *)this + 80);
            v66 = v64;
            if ( v65 )
              SetFocus(v65);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 2LL);
            SetCursor(v66);
          }
          return 0LL;
        case 0x7023u:
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 0LL);
          return 0LL;
      }
      return 1LL;
    }
    if ( (unsigned __int16)a2 == 28755 )
    {
      v25 = *((_QWORD *)this + 152);
      if ( !v25 )
        return 0LL;
      v26 = *(void (**)(void))(*(_QWORD *)v25 + 360LL);
      goto LABEL_218;
    }
    if ( (unsigned __int16)a2 <= 0x702Du )
    {
      if ( (unsigned __int16)a2 < 0x7029u )
      {
        if ( (unsigned __int16)a2 <= 0x701Bu )
        {
          if ( (unsigned __int16)a2 != 28699 )
          {
            if ( (unsigned __int16)a2 < 0x7010u )
              goto LABEL_74;
            if ( (unsigned __int16)a2 > 0x7011u )
            {
              if ( (unsigned __int16)a2 == 28691 )
              {
                if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
                  return 0LL;
              }
              else if ( (unsigned __int16)a2 <= 0x7017u )
              {
                goto LABEL_74;
              }
            }
LABEL_85:
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
              && !(unsigned int)CDefView::_AllowEditCommand(this, (unsigned __int16)a2)
              && a3 )
            {
              v19 = 0;
              v20 = 0;
              v21 = dword_1805720F0;
              while ( *v21 != (unsigned __int16)a2 )
              {
                ++v20;
                v21 += 2;
                if ( v20 >= 5 )
                  goto LABEL_109;
              }
              v19 = dword_1805720F0[2 * v20 + 1];
LABEL_109:
              a3[1].Data1 = v19;
            }
            return 0LL;
          }
          if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
          {
            UndoFromSite((IUnknown *)this + 25);
            return 0LL;
          }
LABEL_93:
          MessageBeep(0);
          return 0LL;
        }
        if ( (unsigned __int16)a2 == 28700 )
          goto LABEL_85;
        if ( (unsigned __int16)a2 <= 0x701Du )
          goto LABEL_74;
        if ( (unsigned __int16)a2 > 0x701Fu )
        {
          if ( (unsigned __int16)a2 != 28704 )
            goto LABEL_74;
          if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
          {
            RedoFromSite((IUnknown *)this + 25);
            return 0LL;
          }
          goto LABEL_93;
        }
        if ( (*((_BYTE *)this + 800) & 0x20) != 0 )
          goto LABEL_93;
        if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
          || (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)&v75) < 0 )
        {
          return 0LL;
        }
        if ( (unsigned __int16)a2 == 28702 )
        {
          v22 = "copyto";
          v23 = &CLSID_CopyToMenu;
        }
        else
        {
          v22 = "moveto";
          v23 = &CLSID_MoveToMenu;
        }
        _InvokeSpecificContextMenuVerb(v23, v22, *(struct IShellItemArray **)&v75, (struct IUnknown *)this);
LABEL_216:
        v18 = v75;
LABEL_217:
        v26 = *(void (**)(void))(**(_QWORD **)&v18 + 16LL);
        goto LABEL_218;
      }
LABEL_110:
      v24 = *((_QWORD *)this + 152);
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 336LL))(v24);
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
      CDefView::SetViewModeAndIconSize((HWND *)this + 1, (enum FOLDERVIEWMODE)((unsigned __int16)a2 - 28712), -1);
      return 0LL;
    }
    if ( (unsigned __int16)a2 != 28718 )
      break;
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
      goto LABEL_110;
    a2 = 28721;
  }
  switch ( (unsigned __int16)a2 )
  {
    case 0x7030u:
      goto LABEL_110;
    case 0x7031u:
      if ( !a3 )
        return 0LL;
      v15 = *(_QWORD *)a3->Data4;
      if ( !v15 )
        return 0LL;
      v16 = *(LONG **)(v15 + 8);
      if ( !v16 || (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, a3, (void **)&Points) < 0 )
        return 0LL;
      if ( GetSystemMetrics(40) )
        v17 = v16[2];
      else
        v17 = *v16;
      v75.x = v17;
      v75.y = v16[3];
      CDefView::DoContextMenuPopup((CDefView *)((char *)this + 152), *(struct IUnknown **)&Points.left, 32, v75);
      v18 = *(struct tagPOINT *)&Points.left;
      goto LABEL_217;
    case 0x7032u:
      CDefView::_InvokeCustomization(this);
      return 0LL;
    case 0x7033u:
      DoCustomizeColumns(*((HWND *)this + 78), (IUnknown *)this);
      return 0LL;
    case 0x7037u:
      IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
      CDefView::SetCurrentFolderFlags((CDefView *)((char *)this + 8), 0x20000);
      return 0LL;
  }
  if ( (unsigned int)(unsigned __int16)a2 - 28747 > 7 )
    goto LABEL_74;
  v11 = *((_QWORD *)this + 152);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 336LL))(v11);
  CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
  if ( (unsigned __int16)a2 == 28747 )
  {
    v6 = FVM_DETAILS;
  }
  else
  {
    if ( (unsigned __int16)a2 != 28748 )
    {
      switch ( (unsigned __int16)a2 )
      {
        case 0x704Du:
          v6 = FVM_THUMBNAIL;
          if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
          {
            wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v12, 0);
            DPIAdjustedLogicalSize = 256;
          }
          else
          {
            DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 78), 256, 0);
          }
          break;
        case 0x704Fu:
          v6 = FVM_THUMBNAIL;
          DPIAdjustedLogicalSize = 96;
          break;
        case 0x7050u:
          v14 = 16;
          v6 = FVM_THUMBNAIL;
          if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
            v14 = 32;
          DPIAdjustedLogicalSize = v14;
          break;
        case 0x7051u:
          DPIAdjustedLogicalSize = 16;
          break;
        case 0x7052u:
          v6 = FVM_CONTENT;
          DPIAdjustedLogicalSize = 32;
          break;
        default:
          v6 = FVM_THUMBNAIL;
          DPIAdjustedLogicalSize = 48;
          break;
      }
      goto LABEL_50;
    }
    v6 = FVM_TILE;
  }
  DPIAdjustedLogicalSize = -1;
LABEL_50:
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
  {
    if ( v6 != FVM_THUMBNAIL )
      return 0LL;
    if ( HIWORD(a2) )
      DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard(v12);
    else
      DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(v12);
  }
  CDefView::_SwitchToViewModeAndIconSize(this, v6, DPIAdjustedLogicalSize);
  return 0LL;
}
