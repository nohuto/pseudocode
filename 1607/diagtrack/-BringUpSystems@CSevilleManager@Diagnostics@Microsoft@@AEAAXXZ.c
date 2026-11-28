/*
 * XREFs of ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC
 * Callers:
 *     ??0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F74 (--0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1800B0AB0 (-Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095D08 (-ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV-$basic_string@GU-$char_traits@.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6F40 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAAD4 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBG$$T@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBG$$QEA$$T@Z @ 0x1800B040C (--$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBG$$T@std@@YA-AV-$uni.c)
 *     ??$make_unique@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KAEBKAEBK@std@@YA?AV?$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAKAEBK3@Z @ 0x1800B04A8 (--$make_unique@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basi.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?SetSevilleUploadQuotaInMb@CAsimovUploader@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800B0E40 (-SetSevilleUploadQuotaInMb@CAsimovUploader@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1800B118C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleManager::BringUpSystems(char *pv)
{
  char *v2; // rax
  char *v3; // rcx
  int Directory; // eax
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, __int64); // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 (__fastcall ***v13)(_QWORD, __int64); // rdx
  void **v14; // rax
  void *v15; // rax
  PTP_WAIT ThreadpoolWait; // rax
  const char *v17; // r9
  HANDLE hObject; // [rsp+38h] [rbp-9h] BYREF
  __int64 (__fastcall ***v19[2])(_QWORD, __int64); // [rsp+40h] [rbp-1h] BYREF
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp+Fh] BYREF
  WCHAR v21[16]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v19[1] = (__int64 (__fastcall ***)(_QWORD, __int64))-2LL;
  std::wstring::wstring((char *)pwsz, (char *)L"%DiagtrackStorageRoot%\\Seville");
  v2 = std::wstring::wstring((char *)v21, (char *)&::pwsz);
  v3 = (char *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v3 = (char *)pwsz[0];
  Directory = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(v3, 1, (WCHAR *)v2);
  if ( Directory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      157LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\sevillemanager.cpp",
      (const char *)(unsigned int)Directory);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pwsz);
  LODWORD(v19[0]) = *((_DWORD *)pv + 21) << 20;
  v5 = std::make_unique<Microsoft::Diagnostics::CSevilleRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long,unsigned long const &,unsigned long const &>(
         &hObject,
         (__int64)(pv + 88),
         (__int64)pwsz,
         (int *)v19);
  v8 = (__int64 *)(pv + 352);
  if ( pv + 352 != (char *)v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, __int64))*v8;
    *v8 = v6;
    if ( v9 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v6, v9);
  }
  if ( hObject )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
      v6,
      (__int64 (__fastcall ***)(_QWORD, __int64))hObject);
  hObject = 0LL;
  v10 = std::make_unique<Microsoft::Diagnostics::CETWConsumer,Microsoft::Diagnostics::CHeartBeat &,unsigned short const * const &,std::nullptr_t>(
          (__int64 *)v19,
          (__int64)(pv + 88),
          v7,
          (__int64 *)&hObject);
  v12 = (__int64 *)(pv + 496);
  if ( pv + 496 != (char *)v10 )
  {
    v11 = *v10;
    *v10 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, __int64))*v12;
    *v12 = v11;
    if ( v13 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v11, v13);
  }
  if ( v19[0] )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v11, v19[0]);
  v14 = (void **)(*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)*v12 + 40LL))(*v12, &hObject);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    (void **)pv + 63,
    v14);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v15 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v12 + 56LL))(*v12);
  WaitForSingleObject(v15, 0xFFFFFFFF);
  Microsoft::Diagnostics::CAsimovUploader::SetSevilleUploadQuotaInMb(*(&xmmword_1801CF000 + 1), *((_DWORD *)pv + 20));
  pv[488] = 0;
  ThreadpoolWait = CreateThreadpoolWait(Microsoft::Diagnostics::CSevilleManager::StaticOnForwardersChanged, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
    pv + 368,
    ThreadpoolWait);
  if ( !*((_QWORD *)pv + 46) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\sevillemanager.cpp",
      v17);
    __debugbreak();
  }
  SetThreadpoolWait(*((PTP_WAIT *)pv + 46), *((HANDLE *)qword_1801CEFA8 + 8), 0LL);
  std::wstring::wstring((char *)v21, (char *)L"P-WDATP");
  Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature((__int64)xmmword_1801CEF90, v21, 0);
  std::wstring::_Tidy(v21, 1, 0LL);
  std::wstring::_Tidy(pwsz, 1, 0LL);
}
