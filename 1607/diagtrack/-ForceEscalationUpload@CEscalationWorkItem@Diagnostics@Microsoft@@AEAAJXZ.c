/*
 * XREFs of ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DD79C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     IsWerStoreOpenPresent @ 0x180051D70 (IsWerStoreOpenPresent.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEBG$$A6AXPEBG@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEBG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEBGXZ @ 0x1800DABAC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEBG$$A6AXPEBG@Z$1-WerpFreeString@@YAX0@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::ForceEscalationUpload(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  const char *v2; // r9
  __int64 result; // rax
  unsigned int v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  __int64 *v8; // rax
  HRESULT FirstReportKey; // eax
  const WCHAR *v10; // rdx
  HRESULT v11; // eax
  HRESULT v12; // eax
  PVOID v13; // rbx
  __int64 *v14; // rax
  HRESULT NextReportKey; // eax
  PVOID phReportStore; // [rsp+20h] [rbp-1FA8h] BYREF
  PCWSTR v17; // [rsp+28h] [rbp-1FA0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-1F98h] BYREF
  char v19; // [rsp+38h] [rbp-1F90h]
  FILETIME FileTime2; // [rsp+40h] [rbp-1F88h] BYREF
  __int64 v21; // [rsp+48h] [rbp-1F80h]
  PCWSTR pszReportKey[2]; // [rsp+50h] [rbp-1F78h] BYREF
  __int64 v23; // [rsp+60h] [rbp-1F68h]
  unsigned __int64 v24; // [rsp+68h] [rbp-1F60h]
  __int64 v25[4]; // [rsp+70h] [rbp-1F58h] BYREF
  _WER_REPORT_METADATA_V1 pReportMetadata; // [rsp+90h] [rbp-1F38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1FC8h] [rbp+0h]

  v21 = -2LL;
  try
  {
    if ( !IsWerStoreOpenPresent() )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x80004001LL);
      return 2147500033LL;
    }
    v18 = *((_QWORD *)&xmmword_1801CEFE0 + 1) + 224LL;
    v4 = _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_1801CEFE0 + 1) + 224LL));
    std::_Check_C_return(v4);
    v19 = 1;
    phReportStore = 0LL;
    v5 = WerStoreOpen(E_STORE_MACHINE_QUEUE, &phReportStore);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v5);
      if ( phReportStore )
        WerStoreClose(phReportStore);
LABEL_48:
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
      return v6;
    }
    Microsoft::Diagnostics::Utils::StringFromGUID(v25, (__int64)this + 8, 1);
    v24 = 7LL;
    v23 = 0LL;
    LOWORD(pszReportKey[0]) = 0;
    FileTime2 = 0LL;
    v17 = 0LL;
    v7 = phReportStore;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short const *,void (unsigned short const *),&void WerpFreeString(unsigned short const *),wistd::integral_constant<unsigned __int64,0>,unsigned short const *,0,std::nullptr_t>>>::operator&((__int64 *)&v17);
    FirstReportKey = WerStoreGetFirstReportKey(v7, (PCWSTR *)v8);
    v6 = FirstReportKey;
    if ( FirstReportKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)FirstReportKey);
      if ( v17 )
        WerpFreeString(v17);
      std::wstring::_Tidy(pszReportKey, 1, 0LL);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( phReportStore )
        WerStoreClose(phReportStore);
      goto LABEL_48;
    }
    while ( v17 )
    {
      v12 = WerStoreQueryReportMetadataV1(phReportStore, v17, &pReportMetadata);
      v6 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v12);
        if ( v17 )
          WerpFreeString(v17);
        std::wstring::_Tidy(pszReportKey, 1, 0LL);
        std::wstring::_Tidy(v25, 1, 0LL);
        if ( phReportStore )
          WerStoreClose(phReportStore);
        goto LABEL_48;
      }
      if ( !(unsigned int)std::wstring::compare((__int64)v25, pReportMetadata.Signature.Parameters[0].Value)
        && CompareFileTime(&pReportMetadata.CreationTime, &FileTime2) > 0 )
      {
        FileTime2 = pReportMetadata.CreationTime;
        std::wstring::assign(pszReportKey, v17);
      }
      v13 = phReportStore;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short const *,void (unsigned short const *),&void WerpFreeString(unsigned short const *),wistd::integral_constant<unsigned __int64,0>,unsigned short const *,0,std::nullptr_t>>>::operator&((__int64 *)&v17);
      NextReportKey = WerStoreGetNextReportKey(v13, (PCWSTR *)v14);
      v6 = NextReportKey;
      if ( NextReportKey < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)NextReportKey);
        if ( v17 )
          WerpFreeString(v17);
        std::wstring::_Tidy(pszReportKey, 1, 0LL);
        std::wstring::_Tidy(v25, 1, 0LL);
        if ( phReportStore )
          WerStoreClose(phReportStore);
        goto LABEL_48;
      }
    }
    if ( !v23 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1B1,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
             (const char *)0x491);
      if ( v17 )
        WerpFreeString(v17);
      std::wstring::_Tidy(pszReportKey, 1, 0LL);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( phReportStore )
        WerStoreClose(phReportStore);
      goto LABEL_48;
    }
    v10 = (const WCHAR *)pszReportKey;
    if ( v24 >= 8 )
      v10 = pszReportKey[0];
    v11 = WerStoreUploadReport(phReportStore, v10, 3u, 0LL);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v11);
      if ( v17 )
        WerpFreeString(v17);
      std::wstring::_Tidy(pszReportKey, 1, 0LL);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( phReportStore )
        WerStoreClose(phReportStore);
      goto LABEL_48;
    }
    if ( v17 )
      WerpFreeString(v17);
    std::wstring::_Tidy(pszReportKey, 1, 0LL);
    std::wstring::_Tidy(v25, 1, 0LL);
    if ( phReportStore )
      WerStoreClose(phReportStore);
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v2);
  }
  return result;
}
