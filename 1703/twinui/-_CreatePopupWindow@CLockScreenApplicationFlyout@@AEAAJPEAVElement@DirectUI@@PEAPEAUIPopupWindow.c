/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1802E4CB8
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802E5700 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAppCrusherPopup@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E4820 (--$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$Com.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *peDialogMain,
        IPopupWindow **ppPopupWindow)
{
  int v6; // edi
  HRESULT Instance; // ebx
  LSAM_DOCK_LOCATION dock; // ecx
  HWND__ *hwndOwner; // rdx
  int v10; // eax
  unsigned int v11; // edx
  CLauncherSettings *v12; // rcx
  __int32 v13; // ecx
  __int32 v14; // ecx
  __int32 v15; // ecx
  int ScaleFactorForPart; // edi
  Microsoft::WRL::ComPtr<IPopupEventHandler> *v17; // rax
  HRESULT v18; // eax
  __int64 v19; // rcx
  IPopupWindow *v20; // rcx
  __int128 ptLocation; // [rsp+30h] [rbp-20h] OVERLAPPED BYREF
  __int128 v23; // [rsp+40h] [rbp-10h] BYREF
  IPopupWindow *pPopupWindow; // [rsp+90h] [rbp+40h] BYREF
  IPopupWindowFactory *pFlyoutPopupFactory; // [rsp+98h] [rbp+48h] BYREF

  *ppPopupWindow = 0LL;
  v6 = 1;
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&pFlyoutPopupFactory);
  if ( Instance >= 0 )
  {
    Instance = pFlyoutPopupFactory->SetAnimationDirection(pFlyoutPopupFactory, FAD_ANIMATE_UP);
    if ( Instance >= 0 )
    {
      dock = this->_dock;
      if ( dock )
      {
        v13 = dock - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v10 = pFlyoutPopupFactory->CreateRelativeFlyout(
                pFlyoutPopupFactory,
                this->_hwndOwner,
                &this->_rectLocation,
                (FLYOUT_PLACEMENT)v6,
                &pPopupWindow);
      }
      else
      {
        hwndOwner = this->_hwndOwner;
        *(_QWORD *)&ptLocation = *(_QWORD *)&this->_rectLocation.left;
        v10 = pFlyoutPopupFactory->CreateExplicitlyPositionedFlyout(
                pFlyoutPopupFactory,
                hwndOwner,
                (const tagPOINT *)&ptLocation,
                &pPopupWindow);
      }
      Instance = v10;
      if ( v10 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v12, v11);
        Instance = pPopupWindow->put_Height(pPopupWindow, 339 * ScaleFactorForPart / 100);
        if ( Instance >= 0 )
        {
          Instance = pPopupWindow->put_Width(pPopupWindow, 344 * ScaleFactorForPart / 100);
          if ( Instance >= 0 )
          {
            Instance = pPopupWindow->put_Title(pPopupWindow, this->_szFlyoutTitle);
            if ( Instance >= 0 )
            {
              DWORD2(ptLocation) = 0;
              *(_QWORD *)&ptLocation = CLockScreenApplicationFlyout::_OnDismissCommand;
              v23 = ptLocation;
              v17 = Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
                      (Microsoft::WRL::ComPtr<IPopupEventHandler> *)&ptLocation,
                      (AccountsSettingsController *)this,
                      &v23);
              v18 = pPopupWindow->put_DismissEvent(pPopupWindow, v17->ptr_);
              v19 = ptLocation;
              Instance = v18;
              if ( (_QWORD)ptLocation )
              {
                *(_QWORD *)&ptLocation = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              if ( Instance >= 0 )
              {
                Instance = pPopupWindow->SetDUIContent(pPopupWindow, peDialogMain);
                if ( Instance >= 0 )
                {
                  v20 = pPopupWindow;
                  *ppPopupWindow = pPopupWindow;
                  v20->AddRef(v20);
                }
              }
            }
          }
        }
        pPopupWindow->Release(pPopupWindow);
      }
    }
    pFlyoutPopupFactory->Release(pFlyoutPopupFactory);
  }
  return (unsigned int)Instance;
}
