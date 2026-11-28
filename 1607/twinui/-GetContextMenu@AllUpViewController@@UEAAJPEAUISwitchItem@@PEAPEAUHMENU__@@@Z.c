/*
 * XREFs of ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x18042B080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18000969C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x18042ADA0 (-CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x18042BCA8 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x1805772C8 (-LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z.c)
 */

__int64 __fastcall AllUpViewController::GetContextMenu(AllUpViewController *this, struct ISwitchItem *a2, HMENU *a3)
{
  HMENU v6; // rax
  HMENU v7; // rdi
  __int64 v8; // rdx
  unsigned int LastError; // ebx
  __int64 v10; // r9
  __int64 v12; // r8
  HMENU SubMenu; // r12
  char v14; // r15
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  __int64 *v22; // rcx
  int v23; // eax
  const char *v24; // r9
  __int64 v25; // rdx
  UINT v26; // r15d
  unsigned int v27; // edi
  __int64 v28; // rbx
  int v29; // eax
  LPCWSTR *v30; // rax
  UINT v31; // edx
  const char *v32; // r9
  HMENU MenuPopup; // rax
  HMENU v34; // rdi
  int v35; // eax
  __int64 v36; // rbx
  int v37; // eax
  int ApplicationViewsFromLayout; // eax
  AllUpViewController *v39; // rcx
  __int64 v40; // rdx
  AllUpViewController *v41; // rcx
  struct IApplicationView *v42; // [rsp+30h] [rbp-40h] BYREF
  struct IApplicationView *v43; // [rsp+38h] [rbp-38h] BYREF
  __int64 v44; // [rsp+40h] [rbp-30h] BYREF
  __int64 v45; // [rsp+48h] [rbp-28h] BYREF
  __int64 v46; // [rsp+50h] [rbp-20h] BYREF
  __int64 v47; // [rsp+58h] [rbp-18h]
  __int64 v48; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v50; // [rsp+C0h] [rbp+50h] BYREF
  TabletModePositionerHelpers *v51; // [rsp+C8h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( TabletModeHelpers::IsTabletMode(this, a2) )
  {
    MenuPopup = LoadMenuPopup((HINSTANCE)&_ImageBase, (const unsigned __int16 *)0x32E2);
    v34 = MenuPopup;
    if ( !MenuPopup )
    {
      v8 = 285LL;
      goto LABEL_4;
    }
    *a3 = MenuPopup;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v35 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
            a2,
            &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
            &v44);
    LastError = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        (const char *)(unsigned int)v35);
LABEL_68:
      v22 = &v44;
      goto LABEL_29;
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 24LL))(v44, &v45);
    v36 = *((_QWORD *)this + 18);
    v51 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    v37 = (*(__int64 (__fastcall **)(__int64, TabletModePositionerHelpers **))(*(_QWORD *)v36 + 24LL))(v36, &v51);
    LastError = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        (const char *)(unsigned int)v37);
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v45);
      goto LABEL_68;
    }
    if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v51 + 80LL))(v51, 1LL) == 2
      && !(*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v51 + 168LL))(v51, v45) )
    {
      v43 = 0LL;
      v42 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
      ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                     v51,
                                     (struct IAppLayout *)&v50,
                                     (unsigned int *)&v43,
                                     &v42);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v40 = 304LL;
LABEL_66:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          (const char *)(unsigned int)ApplicationViewsFromLayout);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v42);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
        goto LABEL_67;
      }
      ApplicationViewsFromLayout = AllUpViewController::ModifySnapContextMenuItemString(v39, v43, v34, 0x32E5u, 0x32DEu);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v40 = 307LL;
        goto LABEL_66;
      }
      ApplicationViewsFromLayout = AllUpViewController::ModifySnapContextMenuItemString(v41, v42, v34, 0x32E6u, 0x32DFu);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v40 = 308LL;
        goto LABEL_66;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    return 0LL;
  }
  v6 = LoadMenuPopup((HINSTANCE)&_ImageBase, (const unsigned __int16 *)0x32E1);
  v7 = v6;
  if ( !v6 )
  {
    v8 = 211LL;
LABEL_4:
    LastError = -2147024882;
    v10 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)v10);
    return LastError;
  }
  *a3 = v6;
  SubMenu = GetSubMenu(v6, 2);
  if ( !SubMenu )
  {
    v8 = 216LL;
    goto LABEL_4;
  }
  LOBYTE(v12) = 1;
  v14 = 0;
  wil::details::ReportUsageToService(
    5382719LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops>::GetFeaturePropertyCache'::`2'::data,
    v12,
    3);
  if ( !*((_QWORD *)this + 13) )
  {
    if ( DeleteMenu(v7, 0x32E8u, 0) )
    {
      if ( DeleteMenu(v7, 0x32E9u, 0) )
        goto LABEL_31;
      v25 = 250LL;
    }
    else
    {
      v25 = 249LL;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v25,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
             v24);
  }
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  v15 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, struct IApplicationView **))a2)(
          a2,
          &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
          &v42);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v15);
LABEL_28:
    v22 = (__int64 *)&v42;
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    return LastError;
  }
  (*(void (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v42 + 24LL))(v42, &v44);
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 13) + 48LL))(
          *((_QWORD *)this + 13),
          v44,
          &v50);
  LastError = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v16);
LABEL_27:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v44);
    goto LABEL_28;
  }
  v17 = v44;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
  v47 = -1LL;
  v48 = -1LL;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, &v46);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = (unsigned int)v18;
    v20 = 231LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    goto LABEL_27;
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, TabletModePositionerHelpers **))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          v46,
          &v51);
  LastError = v21;
  if ( v21 < 0 )
  {
    v19 = (unsigned int)v21;
    v20 = 234LL;
    goto LABEL_26;
  }
  if ( v50 )
  {
    if ( CheckMenuItem(v7, 0x32E8u, 8u) == -1 )
    {
      v20 = 238LL;
LABEL_25:
      LastError = -2147319765;
      v19 = 2147647531LL;
      goto LABEL_26;
    }
    v14 = 1;
  }
  if ( (_DWORD)v51 && CheckMenuItem(v7, 0x32E9u, 8u) == -1 )
  {
    v20 = 244LL;
    goto LABEL_25;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_31:
  if ( AllUpViewController::CanItemMoveDesktops(this, a2) && !v14 )
  {
    v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 15) + 24LL))(
            *((_QWORD *)this + 15),
            &v50);
    LastError = v23;
    if ( v23 < 0 )
    {
      v10 = (unsigned int)v23;
      v8 = 257LL;
      goto LABEL_5;
    }
    if ( v50 > 1 )
    {
      v26 = 0;
      v27 = 0;
      if ( v50 )
      {
        while ( 1 )
        {
          v28 = *((_QWORD *)this + 15);
          v51 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
          v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, TabletModePositionerHelpers **))(*(_QWORD *)v28 + 32LL))(
                  v28,
                  v27,
                  &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                  &v51);
          LastError = v29;
          if ( v29 < 0 )
            break;
          if ( !(*(unsigned __int8 (__fastcall **)(TabletModePositionerHelpers *, struct ISwitchItem *))(*(_QWORD *)v51 + 64LL))(
                  v51,
                  a2) )
          {
            v30 = (LPCWSTR *)(*(__int64 (__fastcall **)(TabletModePositionerHelpers *))(*(_QWORD *)v51 + 24LL))(v51);
            v31 = v26++;
            if ( !InsertMenuW(SubMenu, v31, 0x400u, v27 + 13034, *v30) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x110,
                            (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                            v32);
              goto LABEL_49;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
          if ( ++v27 >= v50 )
            return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          (const char *)(unsigned int)v29);
LABEL_49:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        return LastError;
      }
    }
    return 0LL;
  }
  if ( !DeleteMenu(v7, 2u, 0x400u) )
  {
    v25 = 279LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v25,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
             v24);
  }
  return 0LL;
}
