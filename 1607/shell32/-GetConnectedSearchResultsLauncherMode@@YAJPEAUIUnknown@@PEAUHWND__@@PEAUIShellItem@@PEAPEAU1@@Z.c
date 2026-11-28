/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x180565690
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18049E698 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007ADEC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800FF4A8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x180565320 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_180565320.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x180565374 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1805654B8 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(
        IUnknown *punkSite,
        HWND hWnd,
        struct IShellItem *a3,
        struct IUnknown **a4)
{
  int v8; // edi
  HMONITOR v9; // rsi
  IUnknown *v10; // rcx
  IUnknown *v11; // rdx
  struct IUnknown *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  IUnknown *v15; // rbx
  IUnknown *v17; // [rsp+30h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-61h] BYREF
  int v19; // [rsp+40h] [rbp-59h] BYREF
  HWND v20; // [rsp+48h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-49h] BYREF
  __int128 v22; // [rsp+60h] [rbp-39h] BYREF
  int v23; // [rsp+70h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF

  punk = punkSite;
  v20 = hWnd;
  *a4 = 0LL;
  v8 = DetermineHostMode(punkSite, hWnd, (enum EC_HOST_UI_MODE *)&v19);
  if ( v8 >= 0 )
  {
    v9 = MonitorFromWindow(hWnd, 1u);
    if ( v9
      && (mi.cbSize = 40, memset_0(&mi.rcMonitor, 0, 0x24uLL), GetMonitorInfoW(v9, &mi))
      && GetWindowRect(hWnd, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v17) = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v19,
             (int *)&v17,
             (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        v10 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        if ( !*(_QWORD *)&Rect.left )
          v10 = 0LL;
        IUnknown_SetSite(v10, punkSite);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( a3 )
        {
          v17 = 0LL;
          LOWORD(mi.cbSize) = 0;
          *(_QWORD *)&v22 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v22 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v23 = 10;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (__int64 *)&v17,
                      a3,
                      1u,
                      (__int64)&v22,
                      1u) >= 0 )
          {
            v23 = 10;
            v22 = PKEY_AppUserModel_BestShortcut;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                        &v17,
                        (__int64)&v22,
                        &mi) >= 0 )
              *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
          }
          PropVariantClear((PROPVARIANT *)&mi);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        }
        punk = 0LL;
        LODWORD(v17) = 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (CSourceViewSizePreference **)&punk,
               (int *)&v17,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v20);
        if ( v8 >= 0 )
        {
          v11 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
          if ( !*(_QWORD *)&Rect.left )
            v11 = 0LL;
          IUnknown_SetSite(punk, v11);
          v12 = punk;
          v17 = punk;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
          v17 = 0LL;
          *a4 = v12;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v17) = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v19,
             (int *)&v17,
             (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
        v13 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 144LL) = v9;
        *(_DWORD *)(v13 + 120) |= 0x20u;
        v14 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 152LL) = hWnd;
        *(_DWORD *)(v14 + 136) = 1;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 128LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        v15 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        if ( !*(_QWORD *)&Rect.left )
          v15 = 0LL;
        punk = v15;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&punk);
        punk = 0LL;
        *a4 = v15;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v8;
}
