/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D6260
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x18001BCD4 (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x18001BDFC (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnInput@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804D2360 (-OnInput@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18008FD3C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180090048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804D1C30 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1804D1D1C (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x1804D24D8 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804D2644 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804D3E3C (--4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D73B4 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(__int64 a1, __int64 a2, char a3)
{
  int v4; // r14d
  __int64 v5; // r8
  int v7; // ebx
  const unsigned __int16 *v8; // rdi
  bool v9; // cf
  unsigned int v10; // esi
  int v11; // r15d
  struct Windows::Internal::IComPoolTask *v12; // rdi
  struct Windows::Internal::IComPoolTask *v13; // rax
  struct Windows::Internal::IComPoolTask *v14; // rbx
  __int128 v15; // xmm0
  int v16; // ebx
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = a2;
  v5 = (unsigned int)a2;
  LOBYTE(a2) = 1;
  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(a1, a2, v5);
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 272));
  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v20);
  v20[0] = &BannerTelemetry::BannerEvent::`vftable';
  if ( v4 )
  {
    v7 = *(_DWORD *)(a1 + 264);
    v8 = *(const unsigned __int16 **)(a1 + 24);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
    v19[0] = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v19, v8, v7, v4);
    BannerTelemetry::BannerEvent::operator=((__int64)v20, (__int64)v19);
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v19);
  }
  v9 = *(_QWORD *)(a1 + 232) != 0LL;
  *(_QWORD *)&v18 = a1;
  v10 = *(_DWORD *)(a1 + 256);
  v11 = -v9;
  DWORD2(v18) = v4;
  v12 = 0LL;
  v13 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                    (DirectUI *)0x20,
                                                    (const struct std::nothrow_t *)&TLV::nothrow);
  v14 = v13;
  if ( v13 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v13);
    v15 = v18;
    v12 = v14;
    *(_QWORD *)v14 = &off_180526738;
    *((_OWORD *)v14 + 1) = v15;
  }
  *(_QWORD *)&v18 = v12;
  v16 = Windows::Internal::ComTaskPool::RunTask(1u, v11 + 3, v10, 0, v12, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v18);
  if ( v16 >= 0 )
  {
    if ( *(_DWORD *)v20[6] == 1 )
      wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20);
    v16 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x228,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v16);
  }
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v20);
  return (unsigned int)v16;
}
