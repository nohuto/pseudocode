/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x180044BE4 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180087410 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     IListView_GetItemCount @ 0x1800CFC0C (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x1800DB724 (IListView_GetSelectedCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800E8D9C (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800EC188 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800ED364 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x18021CBC0 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18021CD2C (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x1804416C8 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180443C20 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443CE4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443E48 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804454B0 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180445744 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18044582C (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180445B0C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180445C60 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     IListView_GetItemState @ 0x180519A5C (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  UINT code; // eax
  int v3; // r15d
  __int64 v6; // r13
  __int64 (__fastcall *v9)(CDefView *, int); // rdi
  UINT uNewState; // r9d
  UINT uOldState; // r8d
  unsigned int iItem; // edx
  unsigned int v13; // r13d
  DWORD v14; // eax
  signed int v15; // ecx
  signed int v16; // edx
  const WCHAR *v17; // r8
  __int64 v18; // r9
  int v19; // eax
  int (__fastcall ***v20)(_QWORD, GUID *, HWND *); // rdi
  int (__fastcall ***v21)(_QWORD, GUID *, tagPOINT *); // rdi
  int iSubItem; // ecx
  unsigned int v23; // r12d
  __int64 v24; // rdx
  signed int j; // ebx
  HWND v26; // rcx
  int hwndFrom; // edx
  unsigned int v28; // r14d
  signed int ItemCount; // edi
  signed int i; // ebx
  int v31; // edx
  int v32; // ebx
  __int64 v33; // rdx
  unsigned int v34; // edx
  CListViewHost *v35; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v37; // r8
  unsigned int v38; // ecx
  const unsigned __int16 *v39; // rdx
  int v40; // [rsp+30h] [rbp-D0h]
  int v41; // [rsp+34h] [rbp-CCh]
  DWORD Status; // [rsp+38h] [rbp-C8h]
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-B8h] BYREF
  struct _tagpropertykey lParam; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF

  code = a2->hdr.code;
  v3 = 0;
  v6 = 0LL;
  if ( code > 0xFFFFFF8D )
  {
    if ( code <= 0xFFFFFF9B )
    {
      switch ( code )
      {
        case 0xFFFFFF9B:
          if ( (a2->uChanged & 8) != 0 )
          {
            uNewState = a2->uNewState;
            uOldState = a2->uOldState;
            if ( (((((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0) & !_bittest(
                                                                                         (const signed __int32 *)this
                                                                                       + 70,
                                                                                         0xFu)) != 0 )
            {
              iItem = a2->iItem;
              if ( iItem == -1 )
              {
                if ( (uNewState & 2) != 0 )
                {
                  ItemCount = IListView_GetItemCount(*((_QWORD *)this + 38));
                  for ( i = 0; i < ItemCount; ++i )
                    CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
                }
                else
                {
                  CListViewHost::_OnClearSelection(this);
                }
              }
              else
              {
                CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
              }
            }
            if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 89) & 0x4040000) != 0 )
            {
              v31 = a2->iItem;
              if ( v31 == -1 )
              {
                v32 = IListView_GetItemCount(*((_QWORD *)this + 38));
                if ( v32 > 0 )
                {
                  do
                    CListViewHost::_OnCheckStateChange(this, v3++, a2);
                  while ( v3 < v32 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange(this, v31, a2);
              }
            }
          }
          return v6;
        case 0xFFFFFF8E:
          if ( (*((_BYTE *)this + 280) & 8) != 0 )
            return v6;
          v26 = (HWND)*((_QWORD *)this + 32);
          if ( v26 )
            SendMessageW(v26, 0x1Fu, 0LL, 0LL);
          hwndFrom = (int)a2[1].hdr.hwndFrom;
          v28 = 0;
          if ( (hwndFrom & 1) != 0 )
            v28 = 32;
          if ( (hwndFrom & 2) != 0 )
            v28 |= 8u;
          if ( (hwndFrom & 4) != 0 )
            v28 |= 4u;
          Point = 0LL;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v28);
          break;
        case 0xFFFFFF91:
        case 0xFFFFFF93:
          if ( (*((_BYTE *)this + 280) & 8) != 0 )
            return v6;
          Point = 0LL;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
          break;
        case 0xFFFFFF94:
          CListViewHost::_DoColumnClicked(this, a2->iSubItem);
          return v6;
        default:
          return code == -104;
      }
      goto LABEL_27;
    }
    if ( code != -12 )
    {
      if ( code == -100 )
        return (*((_BYTE *)this + 280) & 8) != 0;
      if ( code <= 0xFFFFFFF7 )
        return v6;
      if ( code > 0xFFFFFFF9 )
      {
        if ( code == -5 && GetKeyState(16) < 0 )
        {
          v33 = (unsigned int)a2->iItem;
          if ( (int)v33 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 38), v33) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 38) + 160LL))(
              *((_QWORD *)this + 38),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 38) + 160LL))(
              *((_QWORD *)this + 38),
              (unsigned int)a2->iItem,
              0xFFFFFFFFLL,
              2LL,
              2);
          }
        }
        return v6;
      }
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      {
        LOBYTE(v3) = a2->hdr.code == -7;
        v9 = *(__int64 (__fastcall **)(CDefView *, int))(**(_QWORD **)&Point + 192LL);
        if ( v9 == CDefView::OnFocusChange )
          CDefView::OnFocusChange(*(CDefView **)&Point, v3);
        else
          v9(*(CDefView **)&Point, v3);
      }
      if ( a2->hdr.code == -7 )
        CListViewHost::_FocusOnSomething(this);
      goto LABEL_27;
    }
    if ( a2->iItem == 1 )
      return 2 * (*((_BYTE *)this + 280) & 0x10);
    if ( a2->iItem != 65537 )
      return v6;
    v34 = a2->lParam;
    hWnd = 0LL;
    if ( CListViewHost::_GetItem(this, v34, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 280) & 0x10) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v35, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v37 = &g_crAltColor;
        v38 = 16711680;
        v39 = L"AltColor";
LABEL_146:
        a2[1].hdr.code = GetRegColor(v38, v39, v37);
        goto LABEL_147;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v37 = &g_crAltEncryptedColor;
        v38 = 889363;
        v39 = L"AltEncryptionColor";
        goto LABEL_146;
      }
    }
LABEL_147:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hWnd);
    return v6;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 70) & 0x8000) == 0 && ((LOBYTE(a2->uNewState) ^ LOBYTE(a2->uOldState)) & 3) != 0 )
    {
      for ( j = a2->iItem; j <= a2->iSubItem; ++j )
        CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
    }
    return v6;
  }
  if ( code > 0xFFFFFF50 )
  {
    if ( code != -161 )
    {
      switch ( code )
      {
        case 0xFFFFFF51:
          return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF5A:
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &hWnd) >= 0 )
          {
            lParam.fmtid = 0LL;
            SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
            Point.x = *(_DWORD *)lParam.fmtid.Data4;
            Point.y = *(_DWORD *)&lParam.fmtid.Data2;
            ClientToScreen(hWnd, &Point);
            CListViewHost::_DoColumnOverflowMenu(this, a2->iSubItem, &Point);
          }
          break;
        case 0xFFFFFF5C:
          CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
          break;
        case 0xFFFFFF62:
          CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
          break;
        case 0xFFFFFF65:
          CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
          break;
      }
      return v6;
    }
    if ( (*((_BYTE *)this + 356) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v6;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      LOBYTE(v6) = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
                     Point,
                     *(_QWORD *)&a2->ptAction.y,
                     LODWORD(a2->lParam)) >= 0;
LABEL_27:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&Point);
    return v6;
  }
  switch ( code )
  {
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 89) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 38)) > 0 )
      {
        if ( a2->iItem == 1 )
        {
          v24 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v6;
          v24 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v24, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        Point = (tagPOINT)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( Point )
        {
          iSubItem = a2->iSubItem;
          v23 = 1;
          if ( (iSubItem & 1) == 0 )
            v23 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 46) + 352LL))(
            *((_QWORD *)this + 46),
            *(_QWORD *)(*(_QWORD *)&Point + 8LL),
            v23,
            7LL);
        }
      }
      break;
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 32), 4uLL, 0xFAu, 0LL);
      return v6;
    case 0xFFFFFF4C:
      v19 = *((_DWORD *)this + 70);
      if ( (v19 & 0x1000) == 0 )
      {
        v20 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 41);
        *((_DWORD *)this + 70) = v19 | 0x1000;
        hWnd = 0LL;
        if ( v20 && (**v20)(v20, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v21 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 43);
        if ( v21 )
        {
          Point = 0LL;
          if ( (**v21)(v21, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&Point);
        }
        KillTimer(*((HWND *)this + 32), 4uLL);
        *((_DWORD *)this + 70) &= ~0x2000u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent(this);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hWnd);
      }
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
      break;
    case 0xFFFFFF4D:
      v40 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 46) + 208LL))(
             *((_QWORD *)this + 46),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v13 = a2->iItem - 1;
        v14 = IListView_GetItemCount(*((_QWORD *)this + 38));
        v15 = 0;
        Status = v14;
        v16 = v14;
        v41 = 0;
        do
        {
          if ( v15 >= v16 )
            break;
          if ( ++v13 == v16 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v40;
            v13 = 0;
          }
          Point = 0LL;
          if ( CListViewHost::_GetItem(this, v13, (struct IItem **)&Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 &lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 260) >= 0 )
            {
              v17 = *(const WCHAR **)&a2->uChanged;
              v18 = -1LL;
              do
                ++v18;
              while ( v17[v18] );
              if ( IntlStrEqWorkerW(0, String1, v17, v18) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                v40 = v13;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&Point);
          v16 = Status;
          v15 = ++v41;
        }
        while ( v40 == -1 );
      }
      return v40;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v6;
}
