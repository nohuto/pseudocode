/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180540408
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x18053FE80 (-CreateFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1805400F0 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1800165A4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ @ 0x180540048 (-DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ.c)
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  __int64 v1; // rbx
  __int64 *v2; // r15
  char v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  int DesktopBackgroundThumbnail; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  __int64 *v12; // rdi
  _QWORD *v13; // r12
  __int64 v14; // rbx
  DWORD SysColor; // eax
  __int64 v16; // rdx
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  CSwitchThumbnailFactory *v19[2]; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v20[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v1 = *((_QWORD *)this + 9);
  v2 = (__int64 *)((char *)this + 64);
  v4 = 1;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((__int64 *)this + 8);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v1 + 56LL))(
         v1,
         *((_QWORD *)this + 4),
         1LL,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v5);
LABEL_16:
    FacadeWindow::DestroyDesktopThumbnail(this);
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(v2);
    return v6;
  }
  v18 = *v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    v19,
    (CSwitchThumbnailFactory **)&v18,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v18);
  FacadeWindow::DestroyDesktopThumbnail(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 (DCompThumbnailHelpers *)*v2,
                                 0LL,
                                 (FacadeWindow *)((char *)this + 88),
                                 0LL,
                                 (struct tagSIZE *)this + 5);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v8 = 222LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
    goto LABEL_15;
  }
  v9 = *((_DWORD *)this + 24) - *((_DWORD *)this + 22);
  v10 = *((_DWORD *)this + 25) - *((_DWORD *)this + 23);
  v20[0] = 0;
  v20[1] = 0;
  v20[2] = v9;
  v11 = *((_QWORD *)this + 5);
  v20[3] = v10;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 v20,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v8 = 224LL;
    goto LABEL_13;
  }
  v12 = (__int64 *)*v2;
  v13 = (_QWORD *)((char *)this + 48);
  v18 = 0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  v14 = *v12;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, GUID *, char *))(v14 + 96))(
                                 v12,
                                 0LL,
                                 SysColor,
                                 v18,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 (char *)this + 48);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v8 = 228LL;
    goto LABEL_13;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v13 + 32LL))(
                                 *v13,
                                 v16,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v8 = 230LL;
    goto LABEL_13;
  }
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v13 + 24LL))(
                                 *v13,
                                 v20,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v8 = 231LL;
    goto LABEL_13;
  }
  v4 = 0;
  v6 = 0;
LABEL_15:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
  if ( v4 )
    goto LABEL_16;
  return v6;
}
