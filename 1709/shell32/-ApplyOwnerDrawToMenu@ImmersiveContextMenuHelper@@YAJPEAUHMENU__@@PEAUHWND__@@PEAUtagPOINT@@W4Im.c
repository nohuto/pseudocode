/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CEA58
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CEA58 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CEF38 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1801BE1F0 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CEA58 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CEE28 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804CEED8 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CEF38 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x1804CF0C8 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveCont.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CF21C (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z @ 0x1804CF2D8 (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRender.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1804CF3C0 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CF6E8 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV-$CSimplePointerArrayN.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        struct ContextMenuRenderingData *hData)
{
  struct ContextMenuRenderingData *v5; // rsi
  char v7; // al
  int Error; // ebx
  int v9; // eax
  HWND v10; // r8
  _DWORD *v11; // rdi
  unsigned int v12; // r9d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  HWND v14; // rsi
  struct ContextMenuRenderingData *v15; // rax
  __int64 v16; // rdx
  HWND *v17; // rdx
  HWND dwItemData; // rdx
  HWND v19; // rdi
  struct ContextMenuRenderingData *v20; // rdi
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // eax
  struct ContextMenuRenderingData *v23; // [rsp+20h] [rbp-E0h]
  char v24; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+50h] [rbp-B0h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-A8h]
  int pvParam; // [rsp+60h] [rbp-A0h] BYREF
  HMENU hmenu; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h]
  int v31[2]; // [rsp+78h] [rbp-88h]
  tagMENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  HWND v33; // [rsp+D0h] [rbp-30h]
  MENUITEMINFOW v34; // [rsp+E0h] [rbp-20h] BYREF
  tagMENUITEMINFOW v35; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v36[528]; // [rsp+180h] [rbp+80h] BYREF

  v5 = hData;
  hWnd = a2;
  v7 = a4;
  *(_QWORD *)v31 = a3;
  v30 = a4 & 2;
  Error = 1;
  hmenu = a1;
  if ( (a4 & 2) == 0 )
  {
    if ( !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, (HMENU)a2, a3) )
      return (unsigned int)Error;
    v7 = a4;
  }
  if ( (v7 & 4) == 0 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v24 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v24 = 1;
  }
  v9 = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(a2, hData);
  pvParam = 0;
  Error = v9;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v11 = 0LL;
  inputMessageSource.deviceType = IMDT_UNAVAILABLE;
  while ( Error >= 0 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v36, 0, 0x208uLL);
    mii.dwTypeData = (LPWSTR)v36;
    mii.cch = 260;
    if ( GetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        deviceType = inputMessageSource.deviceType;
        goto LABEL_44;
      }
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                               hWnd,
                               (HWND)mii.dwItemData,
                               mii.wID,
                               v12);
    v11 = ContextMenuDataForItem;
    if ( ((mii.fType & 0x100) == 0 || !mii.dwItemData)
      && (!ContextMenuDataForItem || v24 != ((*((_DWORD *)ContextMenuDataForItem + 14) & 4) != 0)) )
    {
      v35 = mii;
      v23 = v5;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(a4 & 1, &v35, v36, *(_QWORD *)v31);
      if ( Error >= 0 )
      {
        Error = 0;
        v14 = v33;
        *((_DWORD *)v33 + 18) = pvParam;
        v15 = hData;
        v16 = *((_QWORD *)hData + 1);
        if ( v16 == *((_QWORD *)hData + 3) )
        {
          Error = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64)hData,
                    v16 + 1);
          if ( Error >= 0 )
          {
            v15 = hData;
            goto LABEL_21;
          }
        }
        else
        {
LABEL_21:
          v17 = (HWND *)(*(_QWORD *)v15 + 8 * (*((_QWORD *)v15 + 1))++);
          if ( v17 )
            *v17 = v14;
        }
        if ( Error < 0 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v14);
        }
        else
        {
          memset_0(&v34, 0, sizeof(v34));
          v34.hbmpItem = 0LL;
          dwItemData = (HWND)mii.dwItemData;
          v19 = hWnd;
          v34.hbmpChecked = mii.hbmpChecked;
          v34.hbmpUnchecked = mii.hbmpUnchecked;
          v34.cbSize = 80;
          v34.fMask = 392;
          v34.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v34.fMask = 424;
            dwItemData = v14;
            v34.dwItemData = (ULONG_PTR)v14;
          }
          ImmersiveContextMenuHelper::StoreContextMenuDataForItem(hWnd, dwItemData, mii.wID, (unsigned int)v14, v23);
          if ( SetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &v34) )
          {
            Error = 0;
            goto LABEL_29;
          }
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
LABEL_32:
            v20 = hData;
          }
          else
          {
LABEL_29:
            if ( !mii.hSubMenu )
              goto LABEL_32;
            if ( v30 )
            {
              ImmersiveContextMenuHelper::HandleMergedMenus((ImmersiveContextMenuHelper *)mii.hSubMenu, (HMENU)v19, v10);
              goto LABEL_32;
            }
            v20 = hData;
            ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)hWnd, v31[0], a4 | 0x10, hData);
          }
          *((_QWORD *)v14 + 10) = v20;
          v11 = v14;
          if ( v24 )
            *((_DWORD *)v14 + 14) |= 4u;
        }
        v5 = hData;
      }
    }
    deviceType = inputMessageSource.deviceType;
    if ( v11 )
    {
      if ( inputMessageSource.deviceType )
        v11[14] &= ~1u;
      else
        v11[14] |= 1u;
      v11[14] &= ~2u;
    }
LABEL_44:
    inputMessageSource.deviceType = deviceType + 1;
  }
  if ( Error != -2147023440 )
    goto LABEL_52;
  if ( !*((_QWORD *)v5 + 1) )
    goto LABEL_53;
  Error = 0;
  if ( v11 )
    v11[14] |= 2u;
  if ( (a4 & 0x10) == 0 )
  {
    ImmersiveContextMenuHelper::OverrideBackgroundColor(hmenu, hWnd, a4);
LABEL_52:
    if ( Error < 0 )
LABEL_53:
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(hmenu, (HMENU)hWnd, v10);
  }
  return (unsigned int)Error;
}
