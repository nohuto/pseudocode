/*
 * XREFs of ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A664
 * Callers:
 *     ?DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18005A4A0 (-DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z.c)
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x1800670F0 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1800165A4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?DestroyDesktopThumbnail@TabletModeCoverWindow@@AEAAXXZ @ 0x180066CBC (-DestroyDesktopThumbnail@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18006B3C0 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::CreateDesktopThumbnail(TabletModeCoverWindow *this)
{
  __int64 *v1; // rdi
  char v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  int Instance; // eax
  unsigned int v7; // ebx
  DCompThumbnailHelpers **v8; // r14
  __int64 v9; // rbx
  int DesktopBackgroundThumbnail; // eax
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  DCompThumbnailHelpers *v14; // rdi
  _QWORD *v15; // r14
  __int64 v16; // rbx
  DWORD SysColor; // eax
  __int64 v18; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-50h]
  GUID *v23; // [rsp+20h] [rbp-50h]
  DCompThumbnailHelpers *v24; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v25[16]; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v26[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v1 = (__int64 *)((char *)this + 152);
  v3 = 1;
  if ( !*((_QWORD *)this + 19) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    Instance = CSwitchThumbnailDeviceManager_CreateInstance(v5, v4, v1);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v20 = 296LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        (const char *)(unsigned int)Instance,
        v22);
      goto LABEL_16;
    }
  }
  v8 = (DCompThumbnailHelpers **)((char *)this + 144);
  if ( !*((_QWORD *)this + 18) )
  {
    v9 = *v1;
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((char *)this + 144);
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v9 + 56LL))(
                 v9,
                 *((_QWORD *)this + 11),
                 1LL,
                 (char *)this + 144);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v20 = 303LL;
      goto LABEL_15;
    }
  }
  v24 = *v8;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v25, &v24, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v24);
  TabletModeCoverWindow::DestroyDesktopThumbnail(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *v8,
                                 0LL,
                                 (TabletModeCoverWindow *)((char *)this + 188),
                                 0LL,
                                 (struct tagSIZE *)this + 13);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v21 = 312LL;
  }
  else
  {
    v11 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
    v12 = *((_DWORD *)this + 50) - *((_DWORD *)this + 48);
    v26[0] = 0;
    v26[1] = 0;
    v26[2] = v11;
    v13 = *((_QWORD *)this + 13);
    v26[3] = v12;
    DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                   v13,
                                   v26,
                                   0LL,
                                   0LL);
    v7 = DesktopBackgroundThumbnail;
    if ( DesktopBackgroundThumbnail < 0 )
    {
      v21 = 314LL;
    }
    else
    {
      v14 = *v8;
      v15 = (_QWORD *)((char *)this + 112);
      v24 = (DCompThumbnailHelpers *)0x100000001LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
      v16 = *(_QWORD *)v14;
      SysColor = GetSysColor(8);
      v23 = &GUID_47267895_a4f8_4012_9e98_087c619e7cfc;
      DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, DCompThumbnailHelpers *))(v16 + 96))(
                                     v14,
                                     0LL,
                                     SysColor,
                                     v24);
      v7 = DesktopBackgroundThumbnail;
      if ( DesktopBackgroundThumbnail < 0 )
      {
        v21 = 318LL;
      }
      else
      {
        IsPPIEdition();
        DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v15 + 32LL))(
                                       *v15,
                                       v18,
                                       0LL,
                                       0LL);
        v7 = DesktopBackgroundThumbnail;
        if ( DesktopBackgroundThumbnail < 0 )
        {
          v21 = 320LL;
        }
        else
        {
          DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v15 + 24LL))(
                                         *v15,
                                         v26,
                                         0LL,
                                         0LL);
          v7 = DesktopBackgroundThumbnail;
          if ( DesktopBackgroundThumbnail >= 0 )
          {
            v3 = 0;
            v7 = 0;
            goto LABEL_11;
          }
          v21 = 321LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
    (const char *)(unsigned int)DesktopBackgroundThumbnail,
    (int)v23);
LABEL_11:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v25);
  if ( v3 )
LABEL_16:
    TabletModeCoverWindow::DestroyDesktopThumbnail(this);
  return v7;
}
