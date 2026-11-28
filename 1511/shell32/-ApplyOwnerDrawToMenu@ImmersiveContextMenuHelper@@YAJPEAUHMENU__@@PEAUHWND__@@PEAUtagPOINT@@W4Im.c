/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE648 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1800DDF80 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE528 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805CE5E0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE648 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x1805CE7E4 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveCont.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE950 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@KIPEAUContextMenuRenderingData@@@Z @ 0x1805CEB2C (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@KIPEAUContextMenuRenderi.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1805CEC20 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CEE14 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV-$CSimplePointerArrayN.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        _QWORD *hData)
{
  HWND v5; // rdi
  int Error; // ebx
  int v7; // eax
  HWND v8; // r8
  unsigned int v9; // r9d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  ContextMenuRenderingData *v11; // rdi
  __int64 v12; // rdx
  ContextMenuRenderingData **v13; // rdx
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // ebx
  unsigned __int64 dwItemData_low; // rdx
  __int64 v16; // r9
  HMENU v17; // rcx
  __int64 v18; // r9
  char v20; // [rsp+40h] [rbp-C0h]
  unsigned int v21; // [rsp+44h] [rbp-BCh]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+50h] [rbp-B0h] BYREF
  int pvParam; // [rsp+58h] [rbp-A8h] BYREF
  HMENU hmenu; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-98h]
  int v27[4]; // [rsp+70h] [rbp-90h]
  tagMENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  ContextMenuRenderingData *v29; // [rsp+D0h] [rbp-30h]
  MENUITEMINFOW v30; // [rsp+E0h] [rbp-20h] BYREF
  tagMENUITEMINFOW v31; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v32[528]; // [rsp+180h] [rbp+80h] BYREF

  hmenu = a1;
  v5 = a2;
  v21 = a4;
  *(_QWORD *)v27 = a3;
  v26 = a4 & 2;
  Error = 1;
  if ( (a4 & 2) == 0 )
  {
    if ( !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, (HMENU)a2, a3) )
      return (unsigned int)Error;
    LOBYTE(a4) = v21;
  }
  if ( (a4 & 4) == 0 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v20 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v20 = 1;
  }
  v7 = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(v5, hData);
  pvParam = 0;
  Error = v7;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  inputMessageSource.deviceType = IMDT_UNAVAILABLE;
  while ( Error >= 0 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v32, 0, 0x208uLL);
    mii.dwTypeData = (LPWSTR)v32;
    mii.cch = 260;
    if ( GetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_40;
    }
    if ( (mii.fType & 0x100) == 0 || !mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 v5,
                                 (HWND)LODWORD(mii.dwItemData),
                                 mii.wID,
                                 v9);
      if ( !ContextMenuDataForItem || v20 != (unsigned __int8)(*((_BYTE *)ContextMenuDataForItem + 56) & 4) >> 2 )
      {
        v31 = mii;
        Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(v21 & 1, &v31, v32, *(_QWORD *)v27);
        if ( Error >= 0 )
        {
          v11 = v29;
          Error = 0;
          *((_DWORD *)v29 + 18) = pvParam;
          v12 = hData[1];
          if ( v12 != hData[3]
            || (Error = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          (__int64)hData,
                          v12 + 1),
                Error >= 0) )
          {
            v13 = (ContextMenuRenderingData **)(*hData + 8 * hData[1]++);
            if ( v13 )
              *v13 = v11;
          }
          if ( Error < 0 )
          {
            ContextMenuRenderingData::`scalar deleting destructor'((HGDIOBJ *)v11);
          }
          else
          {
            deviceType = inputMessageSource.deviceType;
            if ( inputMessageSource.deviceType )
              *((_DWORD *)v11 + 14) &= ~1u;
            else
              *((_DWORD *)v11 + 14) |= 1u;
            memset_0(&v30, 0, sizeof(v30));
            v30.hbmpItem = 0LL;
            v30.hbmpChecked = mii.hbmpChecked;
            v30.hbmpUnchecked = mii.hbmpUnchecked;
            v30.cbSize = 80;
            v30.fMask = 392;
            v30.fType = mii.fType | 0x100;
            if ( mii.dwItemData )
            {
              dwItemData_low = LODWORD(mii.dwItemData);
            }
            else
            {
              v30.fMask = 424;
              dwItemData_low = (unsigned int)v11;
              v30.dwItemData = (ULONG_PTR)v11;
            }
            ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
              a2,
              (HWND)dwItemData_low,
              mii.wID,
              (unsigned int)v11,
              (struct ContextMenuRenderingData *)hData);
            if ( SetMenuItemInfoW(hmenu, deviceType, 1, &v30) )
            {
              Error = 0;
LABEL_32:
              if ( mii.hSubMenu )
              {
                if ( v26 )
                  ImmersiveContextMenuHelper::HandleMergedMenus(
                    (ImmersiveContextMenuHelper *)mii.hSubMenu,
                    (HMENU)a2,
                    v8);
                else
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)a2, v27[0], v21, hData);
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
                goto LABEL_32;
            }
            *((_QWORD *)v11 + 10) = hData;
            if ( v20 )
              *((_DWORD *)v11 + 14) |= 4u;
          }
          v5 = a2;
        }
      }
    }
LABEL_40:
    ++inputMessageSource.deviceType;
  }
  if ( Error != -2147023440 )
    goto LABEL_45;
  v16 = hData[1];
  if ( !v16 )
    goto LABEL_46;
  Error = 0;
  v17 = hmenu;
  v18 = *(_QWORD *)(*hData + 8 * v16 - 8);
  *(_DWORD *)(v18 + 56) |= 2u;
  ImmersiveContextMenuHelper::OverrideBackgroundColor(v17, v5, v21);
LABEL_45:
  if ( Error < 0 )
LABEL_46:
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu((ImmersiveContextMenuHelper *)hmenu, (HMENU)v5, v8);
  return (unsigned int)Error;
}
