/*
 * XREFs of ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4
 * Callers:
 *     ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180085380 (-TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180085508 (-GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BF9F4 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x1800CA778 (-SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck(void)
{
  unsigned int v0; // edi
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // edi
  int v9; // eax
  int v10; // [rsp+28h] [rbp-E0h]
  unsigned int Src[2]; // [rsp+48h] [rbp-C0h] BYREF
  void **v12; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v15; // [rsp+64h] [rbp-A4h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v17[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v18[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v19[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v20; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v21; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v22; // [rsp+C8h] [rbp-40h] BYREF
  void *v23; // [rsp+D8h] [rbp-30h] BYREF
  int v24[30]; // [rsp+E0h] [rbp-28h] BYREF
  int v25[12]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v19[2] = -2LL;
  v0 = MEMORY[0x7FFE02C4];
  v15 = MEMORY[0x7FFE02C4];
  v12 = &Microsoft::WRL::Wrappers::HandleT<BootStatusHandleTraits>::`vftable';
  FileHandle = 0LL;
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v12);
  BootStatusDataFile = RtlLockBootStatusData(&FileHandle);
  if ( BootStatusDataFile != -1073741772 )
  {
    if ( BootStatusDataFile >= 0 )
      goto LABEL_3;
    v6 = 425LL;
LABEL_17:
    v3 = wil::details::in1diag3::Return_NtStatusPreRelease(
           retaddr,
           (void *)v6,
           (unsigned int)"base\\diagnosis\\diagtrack\\engine\\osevents.cpp",
           (const char *)(unsigned int)BootStatusDataFile,
           v10);
    goto LABEL_9;
  }
  BootStatusDataFile = RtlCreateBootStatusDataFile();
  if ( BootStatusDataFile < 0 )
  {
    v6 = 414LL;
    goto LABEL_17;
  }
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v12);
  BootStatusDataFile = RtlLockBootStatusData(&FileHandle);
  if ( BootStatusDataFile < 0 )
  {
    v6 = 417LL;
    goto LABEL_17;
  }
  BootStatusItem = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(FileHandle, RtlBsdItemBootId, v0);
  v3 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    v7 = 420LL;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    goto LABEL_9;
  }
LABEL_3:
  Src[1] = 0;
  BootStatusItem = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(FileHandle, RtlBsdItemShutdownBootId, &Src[1]);
  v3 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    v7 = 430LL;
    goto LABEL_20;
  }
  v14 = 0;
  BootStatusItem = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(
                     FileHandle,
                     RtlBsdItemReportedAbnormalShutdownBootId,
                     &v14);
  v3 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    v7 = 434LL;
    goto LABEL_20;
  }
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, Src, 0);
  v4 = v14 + 1;
  if ( Src[1] + 1 > v14 + 1 )
    v4 = Src[1] + 1;
  Src[0] = v4;
  if ( v4 < v0 )
  {
    v19[0] = (__int64)L"AbnormalShutdownBootId";
    v19[1] = 22LL;
    v17[0] = (__int64)L"CurrentBootId";
    v17[1] = 13LL;
    v18[0] = (__int64)L"LastSuccessfullyShutdownBootId";
    v18[1] = 30LL;
    while ( 1 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v23,
        L"AbnormalShutdown_0",
        0x800000000000LL,
        1,
        0,
        0,
        *(_QWORD *)&SystemTimeAsFileTime);
      JsonBuilder::AddValue((void **)v24, &v20, 0, (__int64)v25, (char **)v19, 0xF8u, 4u, (char *)Src);
      JsonBuilder::AddValue((void **)v24, &v22, 0, (__int64)v25, (char **)v17, 0xF8u, 4u, (char *)&v15);
      JsonBuilder::AddValue((void **)v24, &v21, 0, (__int64)v25, (char **)v18, 0xF8u, 4u, (char *)&Src[1]);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v23,
        1);
      v8 = Src[0];
      v9 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(
             FileHandle,
             RtlBsdItemReportedAbnormalShutdownBootId,
             Src[0]);
      v3 = v9;
      if ( v9 < 0 )
        break;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v23);
      Src[0] = v8 + 1;
      if ( v8 + 1 >= v15 )
        goto LABEL_8;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D3,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\osevents.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v23);
  }
  else
  {
LABEL_8:
    v3 = 0;
  }
LABEL_9:
  v12 = &Microsoft::WRL::Wrappers::HandleT<BootStatusHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v12);
  return v3;
}
