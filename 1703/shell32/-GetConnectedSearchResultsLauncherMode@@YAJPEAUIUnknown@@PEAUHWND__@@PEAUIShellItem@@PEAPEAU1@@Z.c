/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804CEDF8
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18040FF14 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18008E1C0 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18008E268 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804CEA4C (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804CEA4C.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x1804CEA98 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804CEC24 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(
        IUnknown *punkSite,
        HWND hWnd,
        struct IShellItem *a3,
        struct IUnknown **a4)
{
  int v8; // edi
  HMONITOR v9; // rsi
  struct IUnknown *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  IUnknown *v13; // rbx
  IUnknown *v15; // [rsp+30h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-61h] BYREF
  int v17; // [rsp+40h] [rbp-59h] BYREF
  HWND v18; // [rsp+48h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-49h] BYREF
  __int128 v20; // [rsp+60h] [rbp-39h] BYREF
  int v21; // [rsp+70h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF

  punk = punkSite;
  v18 = hWnd;
  *a4 = 0LL;
  v8 = DetermineHostMode(punkSite, hWnd, (enum EC_HOST_UI_MODE *)&v17);
  if ( v8 >= 0 )
  {
    v9 = MonitorFromWindow(hWnd, 1u);
    if ( v9
      && (mi.cbSize = 40, memset_0(&mi.rcMonitor, 0, 0x24uLL), GetMonitorInfoW(v9, &mi))
      && GetWindowRect(hWnd, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v15) = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v17,
             (int *)&v15,
             (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        IUnknown_SetSite(
          (IUnknown *)((*(_QWORD *)&Rect.left + 32LL) & -(__int64)(*(_QWORD *)&Rect.left != 0LL)),
          punkSite);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( a3 )
        {
          v15 = 0LL;
          LOWORD(mi.cbSize) = 0;
          *(_QWORD *)&v20 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v20 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v21 = 10;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (__int64 *)&v15,
                      a3,
                      1u,
                      (__int64)&v20,
                      1u) >= 0 )
          {
            v21 = 10;
            v20 = PKEY_AppUserModel_BestShortcut;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                        &v15,
                        (__int64)&v20,
                        &mi) >= 0 )
              *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
          }
          PropVariantClear((PROPVARIANT *)&mi);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
        }
        punk = 0LL;
        LODWORD(v15) = 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (CSourceViewSizePreference **)&punk,
               (int *)&v15,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v18);
        if ( v8 >= 0 )
        {
          IUnknown_SetSite(
            punk,
            (IUnknown *)((*(_QWORD *)&Rect.left + 32LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)&Rect.left >> 64)));
          v10 = punk;
          v15 = punk;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
          v15 = 0LL;
          *a4 = v10;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v15);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v15) = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v17,
             (int *)&v15,
             (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
        v11 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 144LL) = v9;
        *(_DWORD *)(v11 + 120) |= 0x20u;
        v12 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 152LL) = hWnd;
        *(_DWORD *)(v12 + 136) = 1;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 128LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        v13 = (IUnknown *)((*(_QWORD *)&Rect.left + 32LL) & -(__int64)(*(_QWORD *)&Rect.left != 0LL));
        punk = v13;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&punk);
        punk = 0LL;
        *a4 = v13;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v8;
}
