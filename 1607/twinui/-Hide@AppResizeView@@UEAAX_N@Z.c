/*
 * XREFs of ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180534610
 * Callers:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x1805343D8 (-CancelResize@AppResizeView@@AEAAXXZ.c)
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18053446C (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180534610 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_efd0a2201cba9b434f5cd15cf706417f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180534F40 (-Run@-$CTaskWrapper@V_lambda_efd0a2201cba9b434f5cd15cf706417f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B524 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewVisibilityService@@U?$InterfaceList@UIMultitaskingViewVisibilityServiceInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180297300 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewVisibilityService@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297788 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x18052E87C (--$As@UITabletModeViewManager@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$QueueTaskWithDelay@V_lambda_efd0a2201cba9b434f5cd15cf706417f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_efd0a2201cba9b434f5cd15cf706417f_@@@Z @ 0x18053404C (--$QueueTaskWithDelay@V_lambda_efd0a2201cba9b434f5cd15cf706417f_@@@ComTaskPool@Internal@Windows@.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180534610 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 */

void __fastcall AppResizeView::Hide(AppResizeView *this, volatile int *a2)
{
  __int64 *v3; // rdi
  char *v4; // r10
  __int64 v5; // rcx
  int v6; // eax
  char v7; // di
  __int64 v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  if ( (_BYTE)a2 )
  {
    v3 = (__int64 *)((char *)this + 64);
    if ( !*((_QWORD *)this + 8) )
    {
      v4 = (char *)this - 16;
      v12 = (__int64)this - 16;
      if ( this != (AppResizeView *)16 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          (__int64)this - 16,
          a2);
      v11 = v4;
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityService,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)v4);
      v5 = *v3;
      if ( *v3 )
      {
        *v3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_efd0a2201cba9b434f5cd15cf706417f_>(
             v5,
             (__int64)a2,
             v3,
             &v11);
      if ( v6 >= 0 )
      {
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAF,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
          (const char *)(unsigned int)v6);
        v7 = 1;
      }
      Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((__int64 *)&v11);
      if ( v7 )
        AppResizeView::Hide(this, 0);
      Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v12);
    }
  }
  else
  {
    v8 = *((_QWORD *)this + 8);
    if ( v8 )
    {
      *((_QWORD *)this + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v11 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>((_QWORD *)this - 1, (__int64 *)&v11);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 80LL))(v11);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  }
}
