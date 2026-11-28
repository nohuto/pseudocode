/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x180021EC8 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     IListView_GetItemCount @ 0x18007FA30 (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x18008DD34 (IListView_GetSelectedCount.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x1800B7130 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800BA95C (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BDD40 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800BDE28 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800BE490 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800BEDC0 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x180258A00 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180258A94 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x180444BCC (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180446AD8 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180446B88 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180446CCC (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18044819C (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804483E0 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804484B0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180448758 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180448880 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     IListView_GetItemState @ 0x1804FEB9C (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  UINT code; // eax
  int v3; // esi
  __int64 v6; // r15
  UINT uNewState; // r9d
  UINT uOldState; // r8d
  __int64 (__fastcall *v11)(CDefView *, int); // rax
  unsigned int iItem; // edx
  int v13; // r13d
  unsigned int v14; // r15d
  int v15; // ecx
  int v16; // eax
  const WCHAR *v17; // r8
  __int64 v18; // r9
  int v19; // eax
  int (__fastcall ***v20)(_QWORD, GUID *, HWND *); // rcx
  int (__fastcall ***v21)(_QWORD, GUID *, tagPOINT *); // rcx
  __int64 v22; // rcx
  _QWORD *ItemPtr; // rdx
  int iSubItem; // ecx
  unsigned int v25; // r14d
  __int64 v26; // rdx
  signed int j; // esi
  HWND v28; // rcx
  int hwndFrom; // eax
  unsigned int v30; // edi
  signed int ItemCount; // r13d
  signed int i; // r12d
  int v33; // edx
  int v34; // r12d
  __int64 v35; // rdx
  unsigned int v36; // edx
  CListViewHost *v37; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v39; // r8
  unsigned int v40; // ecx
  const unsigned __int16 *v41; // rdx
  int v42; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+34h] [rbp-CCh]
  HWND hWnd; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  struct _tagpropertykey lParam; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-A0h] BYREF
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
            if ( ((a2->uOldState ^ a2->uNewState) & 0xF000) != 0 && (*((_DWORD *)this + 89) & 0x4040000) != 0 )
            {
              v33 = a2->iItem;
              if ( v33 == -1 )
              {
                v34 = IListView_GetItemCount(*((_QWORD *)this + 38));
                if ( v34 > 0 )
                {
                  do
                    CListViewHost::_OnCheckStateChange(this, v3++, a2);
                  while ( v3 < v34 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange(this, v33, a2);
              }
            }
          }
          return v6;
        case 0xFFFFFF8E:
          if ( (*((_BYTE *)this + 280) & 8) != 0 )
            return v6;
          v28 = (HWND)*((_QWORD *)this + 32);
          if ( v28 )
            SendMessageW(v28, 0x1Fu, 0LL, 0LL);
          hwndFrom = (int)a2[1].hdr.hwndFrom;
          v30 = 0;
          if ( (hwndFrom & 1) != 0 )
            v30 = 32;
          if ( (hwndFrom & 2) != 0 )
            v30 |= 8u;
          if ( (hwndFrom & 4) != 0 )
            v30 |= 4u;
          Point = 0LL;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v30);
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
      goto LABEL_39;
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
          v35 = (unsigned int)a2->iItem;
          if ( (int)v35 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 38), v35) )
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
        v11 = *(__int64 (__fastcall **)(CDefView *, int))(**(_QWORD **)&Point + 192LL);
        if ( v11 == CDefView::OnFocusChange )
          CDefView::OnFocusChange(*(CDefView **)&Point, v3);
        else
          v11(*(CDefView **)&Point, v3);
      }
      if ( a2->hdr.code == -7 )
        CListViewHost::_FocusOnSomething(this);
      goto LABEL_39;
    }
    if ( a2->iItem == 1 )
      return 2 * (*((_BYTE *)this + 280) & 0x10);
    if ( a2->iItem != 65537 )
      return v6;
    v36 = a2->lParam;
    hWnd = 0LL;
    if ( CListViewHost::_GetItem(this, v36, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 280) & 0x10) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v37, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v39 = &g_crAltColor;
        v40 = 16711680;
        v41 = L"AltColor";
LABEL_146:
        a2[1].hdr.code = GetRegColor(v40, v41, v39);
        goto LABEL_147;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v39 = &g_crAltEncryptedColor;
        v40 = 889363;
        v41 = L"AltEncryptionColor";
        goto LABEL_146;
      }
    }
LABEL_147:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&hWnd);
    return v6;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 70) & 0x8000) == 0 && ((LOBYTE(a2->uOldState) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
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
LABEL_39:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Point);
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
          v26 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v6;
          v26 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v26, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          v25 = 1;
          if ( (iSubItem & 1) == 0 )
            v25 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 46) + 352LL))(
            *((_QWORD *)this + 46),
            ItemPtr[1],
            v25,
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
        hWnd = 0LL;
        v20 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 41);
        *((_DWORD *)this + 70) = v19 | 0x1000;
        if ( v20 && (**v20)(v20, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v21 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 43);
        if ( v21 )
        {
          Point = 0LL;
          if ( (**v21)(v21, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Point);
        }
        KillTimer(*((HWND *)this + 32), 4uLL);
        *((_DWORD *)this + 70) &= ~0x2000u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v22, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent(this);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&hWnd);
      }
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
      break;
    case 0xFFFFFF4D:
      v13 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 46) + 208LL))(
             *((_QWORD *)this + 46),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v14 = a2->iItem - 1;
        v15 = IListView_GetItemCount(*((_QWORD *)this + 38));
        v43 = v15;
        v16 = 0;
        v42 = 0;
        do
        {
          if ( v16 >= v15 )
            break;
          if ( ++v14 == v15 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v13;
            v14 = 0;
          }
          Point = 0LL;
          if ( CListViewHost::_GetItem(this, v14, (struct IItem **)&Point) >= 0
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
                v13 = v14;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Point);
          v15 = v43;
          v16 = ++v42;
        }
        while ( v13 == -1 );
      }
      return v13;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v6;
}
