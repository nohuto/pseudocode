/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ArrangeGrid@CDefView@@UEAAJXZ @ 0x1802A8DB0 (-ArrangeGrid@CDefView@@UEAAJXZ.c)
 *     ?AutoArrange@CDefView@@UEAAJXZ @ 0x1802A8DE0 (-AutoArrange@CDefView@@UEAAJXZ.c)
 *     ?Select@CDefView@@UEAAJI@Z @ 0x1802AF200 (-Select@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x180082070 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18008504C (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180085624 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180085730 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180087088 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180087F28 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x18008801C (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180088780 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180089B2C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800CB44C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800D46DC (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800F07B0 (ContextMenu_GetCommandStringVerb.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x18014E110 (-SetCurrentFolderFlags@CDefView@@UEAAJKK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x18021A190 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021A6F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802A9B70 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802AA324 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x1802AAFC0 (-GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x1802AC4AC (-IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802AE700 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802B01F0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1802B36F4 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802B38EC (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x1802B39F0 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1802B3F60 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802B63DC (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802B8458 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802B8714 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1802B887C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802BBFE8 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1802BC5E8 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     RedoFromSite @ 0x1803A29A4 (RedoFromSite.c)
 *     UndoFromSite @ 0x1803A29FC (UndoFromSite.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180447160 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DoCustomizeColumns @ 0x18044F66C (DoCustomizeColumns.c)
 *     SetICIKeyModifiers @ 0x1804F3D0C (SetICIKeyModifiers.c)
 *     IsMSHelpTopic @ 0x180505C88 (IsMSHelpTopic.c)
 *     LaunchMSHelpTopic @ 0x180505D10 (LaunchMSHelpTopic.c)
 *     HtmlHelpW @ 0x180574D3C (HtmlHelpW.c)
 */

__int64 __fastcall CDefView::_OnCommand(CDefView *this, unsigned __int16 a2, const struct _GUID *a3)
{
  unsigned int v3; // r15d
  unsigned int v6; // esi
  IUnknown **v7; // rbx
  IUnknown *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  __int64 v12; // rbx
  int *v13; // rbx
  int v14; // eax
  struct IShellItemArray *v15; // rdi
  __int64 v16; // rdi
  BOOL FolderFlags; // eax
  const char *v18; // rdx
  IID *v19; // rcx
  int v20; // ecx
  _DWORD *v21; // rdx
  __int64 v22; // rdi
  unsigned int v23; // esi
  unsigned int v24; // esi
  unsigned int v25; // esi
  unsigned int v26; // esi
  unsigned int v27; // esi
  unsigned int v28; // esi
  enum FOLDERVIEWMODE v29; // ebx
  int DPIAdjustedLogicalSize; // eax
  HWND DesktopWindow; // rbx
  __int64 v32; // rdx
  __int64 v33; // r8
  UINT v34; // r8d
  OLECHAR *v35; // rcx
  __int16 v36; // dx
  __int64 v37; // rdi
  __int64 v38; // rdi
  int v39; // edx
  const PROPERTYKEY *v40; // rdx
  __int64 v41; // r8
  unsigned int v42; // r12d
  unsigned int v43; // r10d
  int *v44; // rcx
  __int64 v45; // rdx
  int v46; // eax
  unsigned int v47; // esi
  unsigned int v48; // esi
  unsigned int v49; // esi
  unsigned int v50; // esi
  unsigned int v51; // esi
  HCURSOR CursorW; // rax
  HCURSOR v53; // rsi
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  int v56; // eax
  __int64 v57; // rdx
  unsigned int v59; // edx
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 (__fastcall *v62)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  __int64 *v63; // rdi
  CDefFolderMenu *v64; // r13
  __int64 v65; // rdx
  const CHAR *v66; // rax
  __int64 v67; // rsi
  BOOL v68[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v69; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT Points; // [rsp+B0h] [rbp-50h] BYREF
  struct _tagpropertykey v71; // [rsp+C0h] [rbp-40h] BYREF
  int v72; // [rsp+D4h] [rbp-2Ch]
  WCHAR pszFile[260]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v74[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v3 = 0;
  while ( 1 )
  {
    v6 = a2;
    if ( (unsigned int)a2 - 31492 <= 0xFB || (unsigned int)a2 - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, a2);
      return 1LL;
    }
    if ( (unsigned int)a2 - 31744 > 0x2F )
    {
      if ( (unsigned int)a2 - 30464 <= 0x200 )
      {
        v63 = (__int64 *)((char *)this + 568);
        v64 = (CDefFolderMenu *)*((_QWORD *)this + 71);
        if ( v64 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v64 + 8LL))(*((_QWORD *)this + 71));
          ContextMenu_GetCommandStringVerb(v64, v6 - 30464, (char *)pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v69.cbSize = 104;
            memset_0(&v69.fMask, 0, 0x64uLL);
            v69.hwnd = (HWND)*((_QWORD *)this + 78);
            v69.nShow = 1;
            v66 = (const CHAR *)(unsigned __int16)(v6 - 30464);
            v67 = *((_QWORD *)this + 152);
            v69.lpVerb = v66;
            v69.fMask = 0x4000000;
            if ( v67 )
            {
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v67 + 256LL))(v67, 0xFFFFFFFFLL, 1LL) >= 0
                && v68[0] != -1
                && (int)CDefView::GetItemRect((CDefView *)((char *)this + 264), v68[0], &Points) >= 0 )
              {
                MapWindowPoints(*((HWND *)this + 80), 0LL, (LPPOINT)&Points, 2u);
                v69.ptInvoke.x = (Points.left + Points.right) / 2;
                v69.fMask |= 0x20000000u;
                v69.ptInvoke.y = (Points.bottom + Points.top) / 2;
              }
              v63 = (__int64 *)((char *)this + 568);
            }
            SetICIKeyModifiers(&v69.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
              CDefView::_InvokeContextMenu(this, (struct IContextMenu *)v64, &v69);
          }
          else
          {
            CDefView::DoRename((CDefView *)((char *)this + 8), v65);
          }
          IUnknown_SetSite((IUnknown *)v64, 0LL);
          (*(void (__fastcall **)(CDefFolderMenu *))(*(_QWORD *)v64 + 16LL))(v64);
          SafeRelease<IShellFolder3>(v63);
        }
        return 0LL;
      }
      if ( (unsigned int)a2 - 29184 <= 0xFF && *((_QWORD *)this + 105) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
        {
          v9 = *((_QWORD *)this + 105);
          if ( v9 )
          {
            v10 = v6 - 29184;
            v11 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v9 + 24LL);
            if ( v11 == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(
                *((IUnknown ***)this + 105),
                2u,
                (const struct _ITEMIDLIST_ABSOLUTE **)(unsigned int)v10,
                0LL);
            else
              ((void (__fastcall *)(_QWORD, __int64, __int64))v11)(*((_QWORD *)this + 105), 2LL, v10);
          }
        }
        return 0LL;
      }
    }
    else
    {
      v7 = (IUnknown **)((char *)this + 1384);
      if ( *((_QWORD *)this + 173) )
      {
        v69.cbSize = 104;
        memset_0(&v69.fMask, 0, 0x64uLL);
        v8 = *v7;
        v69.hwnd = (HWND)*((_QWORD *)this + 78);
        v69.nShow = 1;
        v69.lpVerb = (LPCSTR)(unsigned __int16)(v6 - 31744);
        v69.fMask = 0x4000000;
        CDefView::_InvokeContextMenu(this, (struct IContextMenu *)v8, &v69);
        IUnknown_SetSite(*v7, 0LL);
        SafeRelease<IShellFolder3>((__int64 *)this + 173);
      }
    }
    if ( v6 > 0x7052 )
      break;
    if ( v6 >= 0x704B )
    {
      v22 = *((_QWORD *)this + 152);
      if ( v22 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22 + 336LL))(*((_QWORD *)this + 152));
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
      v23 = v6 - 28747;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 2;
            if ( v26 )
            {
              v27 = v26 - 1;
              if ( v27 )
              {
                v28 = v27 - 1;
                if ( v28 )
                {
                  if ( v28 == 1 )
                  {
                    v29 = FVM_CONTENT;
                    DPIAdjustedLogicalSize = 32;
                  }
                  else
                  {
                    v29 = FVM_THUMBNAIL;
                    DPIAdjustedLogicalSize = 48;
                  }
                }
                else
                {
                  v29 = FVM_LIST;
                  DPIAdjustedLogicalSize = 16;
                }
              }
              else
              {
                v29 = FVM_THUMBNAIL;
                DPIAdjustedLogicalSize = (*((_DWORD *)this + 200) & 0x10000000) != 0 ? 32 : 16;
              }
            }
            else
            {
              v29 = FVM_THUMBNAIL;
              DPIAdjustedLogicalSize = 96;
            }
          }
          else
          {
            v29 = FVM_THUMBNAIL;
            DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 78), 256, 0);
          }
          goto LABEL_77;
        }
        v29 = FVM_TILE;
      }
      else
      {
        v29 = FVM_DETAILS;
      }
      DPIAdjustedLogicalSize = -1;
LABEL_77:
      CDefView::_SwitchToViewModeAndIconSize(this, v29, DPIAdjustedLogicalSize);
      return 0LL;
    }
    switch ( v6 )
    {
      case 0x7010u:
      case 0x7011u:
      case 0x7018u:
      case 0x7019u:
      case 0x701Au:
      case 0x701Cu:
        goto LABEL_49;
      case 0x7013u:
        if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
          return 0LL;
LABEL_49:
        if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
          || (unsigned int)CDefView::_AllowEditCommand(this, v6)
          || !a3 )
        {
          return 0LL;
        }
        v20 = 0;
        v21 = dword_180682FD0;
        while ( *v21 != v6 )
        {
          ++v20;
          v21 += 2;
          if ( (unsigned __int64)v20 >= 5 )
            goto LABEL_57;
        }
        v3 = dword_180682FD0[2 * v20 + 1];
LABEL_57:
        a3[1].Data1 = v3;
        return 0LL;
      case 0x701Bu:
        if ( (*((_BYTE *)this + 800) & 0x20) != 0 )
          goto LABEL_22;
        UndoFromSite((IUnknown *)this + 25);
        return 0LL;
      case 0x701Eu:
      case 0x701Fu:
        if ( (*((_BYTE *)this + 800) & 0x20) != 0 )
          goto LABEL_22;
        if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
          || (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)v68) < 0 )
        {
          return 0LL;
        }
        if ( v6 == 28702 )
        {
          v18 = "copyto";
          v19 = &CLSID_CopyToMenu;
        }
        else
        {
          v18 = "moveto";
          v19 = &CLSID_MoveToMenu;
        }
        _InvokeSpecificContextMenuVerb(v19, v18, *(struct IShellItemArray **)v68, (struct IUnknown *)this);
        goto LABEL_47;
      case 0x7020u:
        if ( (*((_BYTE *)this + 800) & 0x20) != 0 )
LABEL_22:
          MessageBeep(0);
        else
          RedoFromSite((IUnknown *)this + 25);
        return 0LL;
      case 0x7029u:
      case 0x702Au:
      case 0x702Bu:
      case 0x702Cu:
      case 0x702Du:
      case 0x7030u:
        goto LABEL_36;
      case 0x702Eu:
        if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
        {
LABEL_36:
          v16 = *((_QWORD *)this + 152);
          if ( v16 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 336LL))(*((_QWORD *)this + 152));
          CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
          CDefView::SetViewModeAndIconSize((HWND *)this + 1, (enum FOLDERVIEWMODE)(v6 - 28712), -1);
          return 0LL;
        }
        a2 = 28721;
        break;
      case 0x7031u:
        if ( !a3 )
          return 0LL;
        v12 = *(_QWORD *)a3->Data4;
        if ( !v12 )
          return 0LL;
        v13 = *(int **)(v12 + 8);
        if ( !v13 || (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, a3, (void **)&Points) < 0 )
          return 0LL;
        if ( GetSystemMetrics(40) )
          v14 = v13[2];
        else
          v14 = *v13;
        v68[0] = v14;
        v68[1] = v13[3];
        CDefView::DoContextMenuPopup(
          (CDefView *)((char *)this + 152),
          *(struct IUnknown **)&Points.left,
          32,
          *(struct tagPOINT *)v68);
        v15 = *(struct IShellItemArray **)&Points.left;
        goto LABEL_35;
      case 0x7032u:
        CDefView::_InvokeCustomization(this);
        return 0LL;
      case 0x7033u:
        DoCustomizeColumns(*((HWND *)this + 78), (IUnknown *)this);
        return 0LL;
      case 0x7037u:
        FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
        CDefView::SetCurrentFolderFlags((CDefView *)((char *)this + 8), 0x20000u, FolderFlags ^ 0x20000);
        return 0LL;
      default:
        goto LABEL_138;
    }
  }
  if ( v6 > 0x7103 )
  {
    if ( v6 != 28932 )
    {
      if ( v6 == 28933 )
      {
        CDefView::SaveViewState(this);
        v60 = *((_QWORD *)this + 78);
        BYTE2(Points.left) = 0;
        LOWORD(Points.left) = 0;
        if ( !(unsigned int)SHIsRestricted2W(v60, 1610612745LL, 0LL, 0LL)
          && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 78), 1610612738LL, 0LL, 0LL)
          && (*(int (__fastcall **)(char *, SID *, GUID *, BOOL *))(*((_QWORD *)this + 25) + 24LL))(
               (char *)this + 200,
               &SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               v68) >= 0 )
        {
          *(_WORD *)v71.fmtid.Data4 = 0;
          LOWORD(v71.fmtid.Data1) = 11;
          IUnknown_Exec(*(_QWORD *)v68, &CGID_Explorer, 58LL, 0LL, &v71, 0LL);
          (*(void (__fastcall **)(_QWORD, struct tagRECT *, __int64))(**(_QWORD **)v68 + 88LL))(
            *(_QWORD *)v68,
            &Points,
            4098LL);
LABEL_47:
          v15 = *(struct IShellItemArray **)v68;
LABEL_35:
          ((void (__fastcall *)(struct IShellItemArray *))v15->lpVtbl->Release)(v15);
        }
        return 0LL;
      }
      if ( v6 != 29698 )
      {
        if ( v6 > 0x75FF )
        {
          if ( v6 <= 0x7601 )
          {
            if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, struct tagRECT *))(**((_QWORD **)this + 163)
                                                                                           + 24LL))(
                   *((_QWORD *)this + 163),
                   &v71,
                   &Points) >= 0 )
            {
              v42 = v6 == 30208;
              if ( Points.left != v42 )
              {
                CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v69, v41, (unsigned int *)v68);
                if ( v68[0] && (unsigned int)operator==((__int64)&v69, (__int64)&v71) )
                {
                  if ( v43 )
                  {
                    v44 = (int *)&v69.lpVerb + 1;
                    v45 = v43;
                    do
                    {
                      v46 = 1;
                      if ( *v44 == 1 )
                        v46 = -1;
                      *v44 = v46;
                      v44 += 6;
                      --v45;
                    }
                    while ( v45 );
                  }
                  *(_QWORD *)v68 = 0LL;
                  if ( (int)CreateSortColumnArray(0LL, &v69, v43, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v68) >= 0 )
                    CDefView::_ApplyArrangeBy(this, *(struct ISortColumnArray **)v68, &v71, v42, &PKEY_Null);
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v68);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, bool))(**((_QWORD **)this + 163) + 32LL))(
                    *((_QWORD *)this + 163),
                    &v71,
                    v6 == 30208);
                }
              }
            }
            return 0LL;
          }
          if ( v6 == 30210 )
          {
            (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, __int64))(**((_QWORD **)this + 163) + 32LL))(
              *((_QWORD *)this + 163),
              &PKEY_Null,
              1LL);
            return 0LL;
          }
          if ( v6 - 31488 <= 1 )
          {
            if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, &Points.left) )
            {
              if ( v6 == 31488 )
              {
                if ( Points.left )
                  return 0LL;
              }
              else if ( !Points.left )
              {
                return 0LL;
              }
              v40 = &PKEY_ItemDate;
            }
            else
            {
              if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 1, (__int64)&v71) < 0 )
                return 0LL;
              if ( v6 == 31489 )
              {
                if ( v72 == -1 )
                  return 0LL;
              }
              else if ( v72 != -1 )
              {
                return 0LL;
              }
              v40 = &v71;
            }
            CDefView::_DoColumnClicked(this, v40);
            return 0LL;
          }
        }
LABEL_138:
        if ( v6 == 28785 )
        {
          v59 = 1;
        }
        else
        {
          if ( v6 != 28786 && v6 != 28788 )
          {
            v47 = v6 - 28676;
            if ( !v47 )
            {
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                *((_QWORD *)this + 152),
                3LL);
              return 0LL;
            }
            v48 = v47 - 1;
            if ( !v48 )
              return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                       *((_QWORD *)this + 152),
                       4LL);
            v49 = v48 - 13;
            if ( !v49 )
            {
              if ( (unsigned int)CDefView::_AllowEditCommand(this, 0x7012u) )
                CDefView::DoRename((CDefView *)((char *)this + 8), v57);
              return 0LL;
            }
            v50 = v49 - 15;
            if ( !v50 )
            {
              if ( !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
              {
                v54 = *((_QWORD *)this + 105);
                if ( v54 )
                {
                  v55 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v54 + 24LL);
                  v56 = v55 == CBaseShellFolderViewCB::MessageSFVCB
                      ? CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 105), 0x23u, 0LL, 0LL)
                      : ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))v55)(*((_QWORD *)this + 105), 35LL, 0LL);
                }
                else
                {
                  v56 = -2147467263;
                }
                if ( v56 != 1 )
                {
                  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v68, *((struct IUnknown **)this + 69));
                  CDefView::_ViewWindowSetFocus(this);
                  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                    *((_QWORD *)this + 152),
                    1LL);
                  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v68);
                }
              }
              return 0LL;
            }
            v51 = v50 - 1;
            if ( !v51 )
            {
              if ( !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
              {
                CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
                v53 = SetCursor(CursorW);
                CDefView::_ViewWindowSetFocus(this);
                (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                  *((_QWORD *)this + 152),
                  2LL);
                SetCursor(v53);
              }
              return 0LL;
            }
            if ( v51 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 0LL);
              return 0LL;
            }
            return 1LL;
          }
          v59 = 4;
        }
        IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), v59);
        return 0LL;
      }
LABEL_165:
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 0x1000u);
      CDefView::_ShowHideListView(this);
      return 0LL;
    }
    CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 8);
    v61 = *((_QWORD *)this + 105);
    if ( v61 )
    {
      v62 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v61 + 24LL);
      if ( v62 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(
          *((IUnknown ***)this + 105),
          0x5Fu,
          (const struct _ITEMIDLIST_ABSOLUTE **)&FOLDERTYPEID_Invalid,
          0LL);
      else
        ((void (__fastcall *)(_QWORD, __int64, const GUID *))v62)(*((_QWORD *)this + 105), 95LL, &FOLDERTYPEID_Invalid);
    }
    CDefView::_FireFolderTypeKnownEvent(this);
    v39 = 136;
LABEL_175:
    CDefView::_RefreshView((__int64)this, v39, (__int64)a3);
    return 0LL;
  }
  switch ( v6 )
  {
    case 0x7103u:
      v39 = 8;
      goto LABEL_175;
    case 0x7053u:
      v38 = *((_QWORD *)this + 152);
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 360LL))(v38);
      return 0LL;
    case 0x7054u:
      v37 = *((_QWORD *)this + 152);
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 368LL))(v37);
      return 0LL;
    case 0x7057u:
      v36 = 1;
      goto LABEL_98;
    case 0x7058u:
      v36 = -1;
LABEL_98:
      CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, v36);
      return 0LL;
    case 0x7073u:
      goto LABEL_165;
    case 0x7083u:
      if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
        IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 6LL, 0LL, 0LL, 0LL);
      return 0LL;
  }
  if ( v6 != 28817 )
    goto LABEL_138;
  if ( *((_QWORD *)this + 70) )
    return 0LL;
  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
  DesktopWindow = GetDesktopWindow();
  StringCchCopyW((char *)pszFile, 260LL, (char *)L"windows.chm");
  v74[0] = 0;
  if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, v32, v33, (__int64)pszFile) < 0 )
  {
    v35 = (OLECHAR *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
  }
  else
  {
    if ( !(unsigned int)IsMSHelpTopic(v74) )
    {
      HtmlHelpW(DesktopWindow, pszFile, v34, (unsigned __int64)v74 & -(__int64)(v74[0] != 0));
      return 0LL;
    }
    v35 = v74;
  }
  LaunchMSHelpTopic(v35);
  return 0LL;
}
