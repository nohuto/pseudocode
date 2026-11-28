/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x18003C900 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180041F10 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     IListView_GetSelectedCount @ 0x1800C4F28 (IListView_GetSelectedCount.c)
 *     IListView_GetItemCount @ 0x1800C5BD4 (IListView_GetItemCount.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800C6ABC (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800CA48C (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800CA568 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800CAB10 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800CB6EC (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1800F5F78 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x180196CE0 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180196E28 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x1803AE234 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x1803B0B14 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B0BBC (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B0CFC (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B2030 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1803B2298 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1803B2360 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803B27A4 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     IListView_GetItemState @ 0x180481738 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  UINT code; // eax
  int v3; // esi
  __int64 v6; // r15
  __int64 (__fastcall *v9)(CDefView *, int); // rax
  UINT uNewState; // r9d
  UINT uOldState; // r8d
  unsigned int iItem; // edx
  int v13; // r12d
  unsigned int v14; // r15d
  int v15; // eax
  int v16; // r13d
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
  int hwndFrom; // r12d
  unsigned int v30; // edi
  int v31; // r12d
  __int64 v32; // rdx
  signed int ItemCount; // r13d
  signed int i; // r12d
  int v35; // edx
  int v36; // r12d
  __int64 v37; // rdx
  unsigned int v38; // edx
  CListViewHost *v39; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v41; // r8
  unsigned int v42; // ecx
  const unsigned __int16 *v43; // rdx
  int v44; // [rsp+30h] [rbp-D0h]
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
            if ( (((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0
              && (*((_DWORD *)this + 212) & 0x8000) == 0 )
            {
              iItem = a2->iItem;
              if ( iItem == -1 )
              {
                if ( (uNewState & 2) != 0 )
                {
                  ItemCount = IListView_GetItemCount(*((_QWORD *)this + 109));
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
            if ( ((a2->uOldState ^ a2->uNewState) & 0xF000) != 0 && (*((_DWORD *)this + 248) & 0x4040000) != 0 )
            {
              v35 = a2->iItem;
              if ( v35 == -1 )
              {
                v36 = IListView_GetItemCount(*((_QWORD *)this + 109));
                if ( v36 > 0 )
                {
                  do
                    CListViewHost::_OnCheckStateChange(this, v3++, a2);
                  while ( v3 < v36 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange(this, v35, a2);
              }
            }
          }
          return v6;
        case 0xFFFFFF8E:
          if ( (*((_BYTE *)this + 848) & 8) != 0 )
            return v6;
          v28 = (HWND)*((_QWORD *)this + 103);
          if ( v28 )
            SendMessageW(v28, 0x1Fu, 0LL, 0LL);
          hwndFrom = (int)a2[1].hdr.hwndFrom;
          Point = 0LL;
          v30 = (32 * (hwndFrom & 1)) | 8;
          if ( (hwndFrom & 2) == 0 )
            v30 = 32 * (hwndFrom & 1);
          v31 = hwndFrom & 4;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
          {
            v32 = v30 | 4;
            if ( !v31 )
              v32 = v30;
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 24LL))(Point, v32);
          }
          break;
        case 0xFFFFFF91:
        case 0xFFFFFF93:
          if ( (*((_BYTE *)this + 848) & 8) != 0 )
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
        return (*((_BYTE *)this + 848) & 8) != 0;
      if ( code <= 0xFFFFFFF7 )
        return v6;
      if ( code > 0xFFFFFFF9 )
      {
        if ( code == -5 && GetKeyState(16) < 0 )
        {
          v37 = (unsigned int)a2->iItem;
          if ( (int)v37 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 109), v37) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 109) + 160LL))(
              *((_QWORD *)this + 109),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 109) + 160LL))(
              *((_QWORD *)this + 109),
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
      return 2LL * (*((_DWORD *)this + 212) & 0x10);
    if ( a2->iItem != 65537 )
      return v6;
    v38 = a2->lParam;
    hWnd = 0LL;
    if ( CListViewHost::_GetItem(this, v38, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 848) & 0x10) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v39, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v41 = &g_crAltColor;
        v42 = 16711680;
        v43 = L"AltColor";
LABEL_144:
        a2[1].hdr.code = GetRegColor(v42, v43, v41);
        goto LABEL_145;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v41 = &g_crAltEncryptedColor;
        v42 = 889363;
        v43 = L"AltEncryptionColor";
        goto LABEL_144;
      }
    }
LABEL_145:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&hWnd);
    return v6;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 212) & 0x8000) == 0 && ((LOBYTE(a2->uOldState) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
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
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 109) + 520LL))(
                 *((_QWORD *)this + 109),
                 &hWnd) >= 0 )
          {
            *(_QWORD *)&lParam.fmtid.Data1 = 0LL;
            *(_QWORD *)lParam.fmtid.Data4 = 0LL;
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
    if ( (*((_BYTE *)this + 992) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v6;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      LOBYTE(v6) = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
                     Point,
                     *(_QWORD *)&a2->ptAction.y,
                     LODWORD(a2->lParam)) >= 0;
LABEL_27:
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
      if ( (*((_DWORD *)this + 248) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 109)) > 0 )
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
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 23), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          v25 = 1;
          if ( (iSubItem & 1) == 0 )
            v25 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 126) + 352LL))(
            *((_QWORD *)this + 126),
            ItemPtr[1],
            v25,
            7LL);
        }
      }
      break;
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 103), 4uLL, 0xFAu, 0LL);
      return v6;
    case 0xFFFFFF4C:
      v19 = *((_DWORD *)this + 212);
      if ( (v19 & 0x1000) == 0 )
      {
        hWnd = 0LL;
        v20 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 112);
        *((_DWORD *)this + 212) = v19 | 0x1000;
        if ( v20 && (**v20)(v20, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v21 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 114);
        if ( v21 )
        {
          Point = 0LL;
          if ( (**v21)(v21, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Point);
        }
        KillTimer(*((HWND *)this + 103), 4uLL);
        *((_DWORD *)this + 212) &= ~0x2000u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v22, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent(this);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&hWnd);
      }
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
      break;
    case 0xFFFFFF4D:
      v13 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 126) + 208LL))(
             *((_QWORD *)this + 126),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v14 = a2->iItem - 1;
        v15 = IListView_GetItemCount(*((_QWORD *)this + 109));
        v44 = v15;
        v16 = 0;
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
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&Point);
          v15 = v44;
          ++v16;
        }
        while ( v13 == -1 );
      }
      return v13;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v6;
}
