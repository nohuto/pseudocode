/*
 * XREFs of ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180028C18
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006B50 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z @ 0x180015590 (-AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@0@Z @ 0x180028B84 (-_Destroy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800297CC (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     StringCopyWorkerW @ 0x180081830 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  HRESULT v2; // eax
  ULONG ClientContext; // eax
  const wchar_t *v4; // r9
  unsigned __int64 v5; // rcx
  signed int started; // eax
  signed int v7; // r9d
  __int64 v8; // rcx
  volatile signed __int32 **v9; // rdx
  volatile signed __int32 **v10; // rbx
  volatile signed __int32 **v11; // r8
  volatile signed __int32 **v12; // rdi
  wil *v13; // rcx
  __int64 result; // rax
  const struct _TlgProvider_t *v15; // rcx
  UINT32 cData; // [rsp+20h] [rbp-548h]
  size_t cDataa; // [rsp+20h] [rbp-548h]
  UINT32 cDatab; // [rsp+20h] [rbp-548h]
  unsigned int v19; // [rsp+40h] [rbp-528h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-524h] BYREF
  ULONG64 v21[2]; // [rsp+48h] [rbp-520h] BYREF
  size_t pcchNewDestLength; // [rsp+58h] [rbp-510h] BYREF
  STRSAFE_PCNZWCH pszSrc[2]; // [rsp+60h] [rbp-508h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp-4F8h]
  unsigned __int64 v25; // [rsp+78h] [rbp-4F0h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+80h] [rbp-4E8h] BYREF
  wchar_t pszDest[524]; // [rsp+F8h] [rbp-470h] BYREF
  volatile signed __int32 **pData; // [rsp+510h] [rbp-58h] BYREF
  volatile signed __int32 **v29; // [rsp+518h] [rbp-50h]
  unsigned int *v30; // [rsp+530h] [rbp-38h]
  __int64 v31; // [rsp+538h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v21[1] = -2LL;
  try
  {
    std::wstring::wstring(pszSrc, L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(pszSrc);
    memset_0(&Properties, 0, 0x488uLL);
    Properties.Wnode.BufferSize = 1160;
    Properties.Wnode.Flags = 0x20000;
    v2 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B7,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v2,
        cDataa);
    }
    else
    {
      v19 = 0;
      Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
        L"%DiagtrackRegistryRoot%",
        L"AllowTimechangesToAffectEtwTimestamps",
        &v19);
      ClientContext = Properties.Wnode.ClientContext;
      if ( v19 )
        ClientContext = 2;
      Properties.Wnode.ClientContext = ClientContext;
      Properties.LogFileMode = 1;
      Properties.MaximumFileSize = 32;
      Properties.LoggerNameOffset = 640;
      Properties.LogFileNameOffset = 120;
      v4 = (const wchar_t *)pszSrc;
      if ( v25 >= 8 )
        v4 = pszSrc[0];
      v5 = v24 + 1;
      if ( v24 <= 0x7FFFFFFE )
      {
        StringCopyWorkerW(pszDest, v24 + 1, &pcchNewDestLength, v4, cDataa);
LABEL_9:
        Microsoft::Diagnostics::Utils::AddIndependentModeIfApplicable(&Properties.LogFileMode);
        v21[0] = -1LL;
        started = StartTraceW(v21, L"AutoLogger-Diagtrack-Listener", &Properties);
        v7 = started;
        if ( started > 0 )
        {
          v7 = (unsigned __int16)started | 0x80070000;
          v20 = v7;
        }
        else
        {
          v20 = started;
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v30 = &v20;
          v31 = 4LL;
          TlgWrite(v15, &unk_18012BE5E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
          v7 = v20;
        }
        if ( v7 < 0 )
        {
          cDatab = v7;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1E1,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)v20,
            cDatab);
          JUMPOUT(0x1800A4A94LL);
        }
        Microsoft::Diagnostics::CScenarioManager::GetForwarders(qword_180176C98, &pData);
        v9 = pData;
        v10 = pData;
        v11 = v29;
        v12 = v29;
        while ( v10 != v12 )
        {
          if ( !*((_BYTE *)*v10 + 8) )
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *, volatile signed __int32 *, ULONG64))(*(_QWORD *)this + 16LL))(
              this,
              *v10,
              v21[0]);
            v11 = v29;
            v9 = pData;
          }
          v10 += 2;
        }
        if ( v9 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Destroy(v8, v9, v11);
          operator delete(pData);
        }
        LOBYTE(v9) = 1;
        std::wstring::_Tidy(pszSrc, v9, 0LL);
        return 0LL;
      }
    }
    if ( v5 )
      pszDest[0] = 0;
    goto LABEL_9;
  }
  catch ( ... )
  {
    v19 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v19,
      cData);
    return v19;
  }
  return result;
}
