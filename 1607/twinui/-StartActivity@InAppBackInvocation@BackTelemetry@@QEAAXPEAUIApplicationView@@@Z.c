/*
 * XREFs of ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180007F38
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180007D60 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012D234 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::InAppBackInvocation::StartActivity(
        BackTelemetry::InAppBackInvocation *this,
        struct IApplicationView *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  struct WindowManagementLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  const GUID *v11; // rax
  DWORD v12; // [rsp+30h] [rbp-19h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-11h] BYREF
  __int64 v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+48h] [rbp-1h]
  char pData[32]; // [rsp+50h] [rbp+7h] BYREF
  DWORD *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  char v20[16]; // [rsp+80h] [rbp+37h] BYREF

  v4 = WindowManagementLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    pszPath = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
    v14 = -1LL;
    v15 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v5 = WindowManagementLogging::Instance();
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v19 = 0;
      v9 = &pszDefault;
      v12 = CurrentThreadId;
      v17 = &v12;
      v18 = 4;
      if ( pszPath )
        v9 = pszPath;
      v10 = (const WCHAR *)SQM::CensorAppID(v9, v8);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v10);
      v11 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
      TlgWrite(v6, &unk_180698497, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  }
}
