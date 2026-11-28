/*
 * XREFs of ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@5@PEAK@Z @ 0x18009D24C
 * Callers:
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A0554 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?create@?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18009B69C (-create@-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_pol.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@V_lambda_a48586f9d2449933351b9d13c1de0c09_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@@01@V_lambda_a48586f9d2449933351b9d13c1de0c09_@@@Z @ 0x18009D548 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Net.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int LastError; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  void *v11; // rcx
  DWORD v12; // eax
  const char *v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int Src; // [rsp+48h] [rbp-C0h] BYREF
  signed __int32 v18; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v23[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  __int128 v26; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v28[8]; // [rsp+C8h] [rbp-40h] BYREF
  int v29[40]; // [rsp+D0h] [rbp-38h] BYREF
  int v30[14]; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v25 = -2LL;
  if ( (`Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>'::`2'::`local static guard' & 1) == 0 )
  {
    `Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>'::`2'::`local static guard' |= 1u;
    `Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>'::`2'::counters = 0LL;
    qword_1801CF390 = 0LL;
  }
  *(_OWORD *)&v19[1] = 0LL;
  wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>::create(
    (__int64)&v19[1],
    1);
  std::shared_ptr<long>::shared_ptr<long>(v21, &v19[1]);
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,_lambda_a48586f9d2449933351b9d13c1de0c09_>(
    v19,
    v21);
  v6 = v19[0];
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, v19[0]);
  LastError = v7;
  if ( v7 >= 0 )
  {
    if ( v19[1] )
      v11 = *(void **)v19[1];
    else
      v11 = 0LL;
    v12 = WaitForSingleObject(v11, 0x1388u);
    if ( v12 == -1 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1DBD,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    v13);
      goto LABEL_18;
    }
    if ( v12 == 258 )
    {
      v18 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1801CF390, 1u);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)v28,
        (__int64)L"OsUtils_AsyncOperationTimeout",
        0x400000000000LL,
        0,
        0,
        0,
        *(_QWORD *)&SystemTimeAsFileTime);
      Src = 2;
      v22[0] = (__int64)L"Bucket";
      v22[1] = 6LL;
      JsonBuilder::AddValue((void **)v29, &v26, 0, (__int64)v30, (char **)v22, 0xF6u, 4u, (char *)&Src);
      *(_QWORD *)v23 = L"Count";
      v24 = 5LL;
      JsonBuilder::AddValue((void **)v29, &v27, 0, (__int64)v30, (char **)v23, 0xF7u, 4u, (char *)&v18);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v28,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
        (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v28,
        v14);
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1DD0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    (const char *)0x102);
      v6 = v19[0];
      goto LABEL_18;
    }
    if ( v12 )
    {
      LastError = -2147418113;
      v9 = 2147549183LL;
      v10 = 7641LL;
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, a4);
      LastError = v15;
      if ( v15 >= 0 )
      {
        LastError = 0;
        goto LABEL_18;
      }
      v9 = (unsigned int)v15;
      v10 = 7636LL;
    }
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 7608LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
    (const char *)v9);
LABEL_18:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v19[1]);
  return LastError;
}
