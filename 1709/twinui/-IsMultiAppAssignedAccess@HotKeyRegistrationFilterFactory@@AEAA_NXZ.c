/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180028CD0
 * Callers:
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180028D80 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 * Callees:
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1800287B0 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180028808 (IsUserSidAssignedAccessMultiApp.c)
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180028854 (--0-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800288F0 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x180028AC4 (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x180028B34 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(
        HotKeyRegistrationFilterFactory *this,
        const char *a2,
        bool a3)
{
  BOOL v3; // ebx
  bool v4; // bl
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > currentUserSid; // [rsp+20h] [rbp-168h] BYREF
  __int64 v7; // [rsp+28h] [rbp-160h]
  WindowMessageServiceTelemetry::QueryAssignedAccessType activity; // [rsp+30h] [rbp-158h] BYREF

  v7 = -2LL;
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    a2,
    a3);
  activity.__vftable = (WindowMessageServiceTelemetry::QueryAssignedAccessType_vtbl *)WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity(&activity);
  currentUserSid.m_ptr = 0LL;
  if ( (int)GetCurrentUserSidString(&currentUserSid.m_ptr) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      -2147467259);
    v4 = 0;
  }
  else
  {
    v3 = IsUserSidAssignedAccessMultiApp(currentUserSid.m_ptr);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, 0);
    v4 = v3;
  }
  if ( currentUserSid.m_ptr )
    LocalFree(currentUserSid.m_ptr);
  WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType(&activity);
  return v4;
}
