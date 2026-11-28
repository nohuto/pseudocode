/*
 * XREFs of ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012560C
 * Callers:
 *     std::_Func_impl__lambda_00a9b75bb0216da2c13eb4afa16e915c__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000FA80 (std--_Func_impl__lambda_00a9b75bb0216da2c13eb4afa16e915c__std--allocator_int__bool_AutoFindFile_.c)
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180122294 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180060104 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?GetTopResult@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU?$pair@U_GUID@@K@std@@XZ @ 0x1801239B4 (-GetTopResult@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU-$pair@U_GUID@@K@std@@XZ.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180126774 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ResetEventsStat@EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012682C (-ResetEventsStat@EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801287FC (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(__int64 a1, WCHAR *a2)
{
  bool IsTestHookEnabled; // bl
  const WCHAR *v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  WCHAR *v8; // rax
  __int64 v9; // r14
  TRACEHANDLE v10; // rax
  ULONG64 v11; // rbx
  const GUID *v12; // r9
  signed int LastError; // eax
  UINT32 v14; // edx
  const GUID *v15; // r8
  int v16; // eax
  const WCHAR *v17; // rcx
  const char *v18; // r9
  unsigned int v19; // esi
  _WORD *v21; // rax
  const WCHAR *v22; // rcx
  __int64 v23; // rax
  signed int v24; // eax
  UINT32 v25; // edx
  const GUID *v26; // r8
  const GUID *v27; // r9
  const WCHAR *v28; // rcx
  const char *v29; // r9
  WCHAR *v30; // r8
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rdx
  WCHAR *v33; // rbx
  __int64 v34; // rcx
  const unsigned __int16 *v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r8
  WCHAR *v40; // rcx
  WCHAR *v41; // rdx
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rcx
  WCHAR *v45; // rax
  __int64 v46; // r9
  const unsigned __int16 *v47; // r8
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rcx
  WCHAR *v52; // rax
  __int128 *v53; // rcx
  __int64 v54; // rax
  __int64 TopResult; // rax
  __int64 v56; // rax
  __int128 *v57; // rax
  int v58; // eax
  bool v59; // bl
  const WCHAR *v60; // rdx
  const WCHAR *v61; // rcx
  const char *v62; // r9
  const WCHAR *v63; // rcx
  const char *v64; // r9
  int cData; // [rsp+20h] [rbp-768h]
  int cDataa; // [rsp+20h] [rbp-768h]
  int pData; // [rsp+28h] [rbp-760h]
  int v68[2]; // [rsp+40h] [rbp-748h] BYREF
  __int64 v69; // [rsp+48h] [rbp-740h]
  int v70; // [rsp+50h] [rbp-738h] BYREF
  signed int v71; // [rsp+54h] [rbp-734h] BYREF
  TRACEHANDLE TraceHandle; // [rsp+58h] [rbp-730h] BYREF
  int v73[2]; // [rsp+60h] [rbp-728h] BYREF
  __int64 v74; // [rsp+68h] [rbp-720h]
  ULONG64 HandleArray[4]; // [rsp+70h] [rbp-718h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+90h] [rbp-6F8h] BYREF
  LPCWSTR lpNewFileName[3]; // [rsp+250h] [rbp-538h] BYREF
  unsigned __int64 v78; // [rsp+268h] [rbp-520h]
  __int64 *v79[2]; // [rsp+270h] [rbp-518h] BYREF
  __int64 v80; // [rsp+280h] [rbp-508h]
  __int64 v81; // [rsp+288h] [rbp-500h]
  __int128 v82; // [rsp+290h] [rbp-4F8h] BYREF
  unsigned __int64 v83; // [rsp+2A8h] [rbp-4E0h]
  __int128 v84; // [rsp+2B0h] [rbp-4D8h] BYREF
  __m128i si128; // [rsp+2C0h] [rbp-4C8h]
  char v86[8]; // [rsp+2D0h] [rbp-4B8h] BYREF
  _BYTE v87[504]; // [rsp+2D8h] [rbp-4B0h] BYREF
  _BYTE v88[16]; // [rsp+4D0h] [rbp-2B8h] BYREF
  char v89[8]; // [rsp+4E0h] [rbp-2A8h] BYREF
  char v90; // [rsp+4E8h] [rbp-2A0h] BYREF
  char v91; // [rsp+6E0h] [rbp-A8h] BYREF
  char v92[16]; // [rsp+6F0h] [rbp-98h] BYREF
  __m128i v93; // [rsp+700h] [rbp-88h]
  int *v94; // [rsp+710h] [rbp-78h]
  __int64 v95; // [rsp+718h] [rbp-70h]
  _DWORD FileInformation[12]; // [rsp+720h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  HandleArray[1] = -2LL;
  HandleArray[2] = (ULONG64)a2;
  std::wstring::wstring((char *)lpNewFileName, L"DeleteEtlFilesWithoutProcessing");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)lpNewFileName);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  if ( IsTestHookEnabled )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
    {
      v5 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&FileInformation[8], v5);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9783, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)FileInformation);
    }
LABEL_90:
    std::wstring::wstring((char *)lpNewFileName, L"KeepEtlFiles");
    v59 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)lpNewFileName);
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    if ( v59 )
    {
      std::wstring::wstring((__int64)lpNewFileName);
      std::wstring::wstring((char *)v79, L".backup.etl");
      std::wstring::wstring((char *)&v82, L".etl");
      Microsoft::Diagnostics::Utils::String::ReplaceAll(lpNewFileName, &v82, v79);
      std::wstring::_Tidy_deallocate((__int64)&v82);
      std::wstring::_Tidy_deallocate((__int64)v79);
      v60 = (const WCHAR *)lpNewFileName;
      if ( v78 >= 8 )
        v60 = lpNewFileName[0];
      v61 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v61 = *(const WCHAR **)a2;
      if ( !MoveFileExW(v61, v60, 1u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x6A2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v62);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    }
    else
    {
      v63 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v63 = *(const WCHAR **)a2;
      if ( !DeleteFileW(v63) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x6A6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v64);
    }
    std::wstring::_Tidy_deallocate((__int64)a2);
    return 0LL;
  }
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_18026E8A8, 6, 0, 0LL, 0LL);
  memset(&Logfile, 0, sizeof(Logfile));
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v8 = *(WCHAR **)a2;
  Logfile.LogFileName = v8;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback;
  Logfile.BufferCallback = (PEVENT_TRACE_BUFFER_CALLBACKW)Microsoft::Diagnostics::ETWConsumer::StaticEtwBufferCallback;
  Logfile.LogFileMode = 0x10000000;
  Logfile.Context = (PVOID)a1;
  v9 = -1LL;
  TraceHandle = -1LL;
  v10 = OpenTraceW(&Logfile);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    &TraceHandle,
    v10);
  v11 = TraceHandle;
  if ( TraceHandle == -1LL )
  {
    LastError = GetLastError();
    LODWORD(v12) = LastError;
    if ( LastError > 0 )
    {
      LODWORD(v12) = (unsigned __int16)LastError | 0x80070000;
      v70 = (int)v12;
    }
    else
    {
      v70 = LastError;
    }
  }
  else
  {
    LODWORD(v12) = 0;
    v70 = 0;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
  {
    v94 = &v70;
    v95 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9743, v15, v12, v14, (EVENT_DATA_DESCRIPTOR *)v92);
    LODWORD(v12) = v70;
  }
  if ( (int)v12 >= 0 )
  {
    *(_QWORD *)(a1 + 1592) = 0LL;
    v21 = (_WORD *)(a1 + 1576);
    if ( *(_QWORD *)(a1 + 1600) >= 8uLL )
      v21 = *(_WORD **)(a1 + 1576);
    *v21 = 0;
    std::wstring::wstring((__int64)lpNewFileName);
    std::wstring::append((const void **)lpNewFileName, L":$ETLUNIQUECVDATA", 0x11uLL);
    v80 = 0LL;
    v81 = 15LL;
    LOBYTE(v79[0]) = 0;
    v22 = (const WCHAR *)lpNewFileName;
    if ( v78 >= 8 )
      v22 = lpNewFileName[0];
    Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(v22, 0, 0xFFFFFFFF, v79);
    if ( v80 )
    {
      v23 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v92, (__int64 *)v79, 0xFDE9u);
      std::wstring::operator=((_OWORD *)(a1 + 1576), v23);
      std::wstring::_Tidy_deallocate((__int64)v92);
    }
    Microsoft::Diagnostics::ETWConsumer::EtlLogStats::ResetEventsStat((Microsoft::Diagnostics::ETWConsumer::EtlLogStats *)(a1 + 320));
    *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL) = 0;
    HandleArray[0] = v11;
    v24 = ProcessTrace(HandleArray, 1u, 0LL, 0LL);
    if ( v24 > 0 )
      v24 = (unsigned __int16)v24 | 0x80070000;
    v71 = v24;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
    {
      v94 = &v71;
      v95 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E970F, v26, v27, v25, (EVENT_DATA_DESCRIPTOR *)v92);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
      &TraceHandle,
      -1LL);
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_18026E8A8, 7, 0, 0LL, 0LL);
    memset(FileInformation, 0, 0x24uLL);
    v28 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v28 = *(const WCHAR **)a2;
    if ( !GetFileAttributesExW(v28, GetFileExInfoStandard, FileInformation) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x678,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v29);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v84) = 0;
    std::wstring::wstring((char *)&v82, L"Unknown");
    v30 = a2;
    v31 = *((_QWORD *)a2 + 3);
    if ( v31 >= 8 )
      v30 = *(WCHAR **)a2;
    v32 = *((_QWORD *)a2 + 2);
    if ( !v32 )
      goto LABEL_77;
    v33 = &v30[v32 - 1];
LABEL_46:
    v34 = 1LL;
    v35 = L"\\";
    while ( *v35 != *v33 )
    {
      ++v35;
      if ( !--v34 )
      {
        if ( v33 == v30 )
          goto LABEL_77;
        --v33;
        goto LABEL_46;
      }
    }
    v36 = v33 - v30;
    if ( v36 == -1 )
    {
LABEL_77:
      std::wstring::operator=((char *)&v84, (unsigned __int64 *)a2);
    }
    else
    {
      v37 = v36 + 1;
      v93 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v92 = 0;
      if ( v32 < v36 + 1 )
        std::_Xout_of_range("invalid string position");
      v38 = v32 - v37;
      v39 = -1LL;
      if ( v38 != -1LL )
        v39 = v38;
      v40 = a2;
      if ( v31 >= 8 )
        v40 = *(WCHAR **)a2;
      std::wstring::assign(v92, &v40[v37], v39);
      std::wstring::operator=(&v84, (__int64)v92);
      std::wstring::_Tidy_deallocate((__int64)v92);
      v41 = a2;
      v42 = *((_QWORD *)a2 + 3);
      if ( v42 >= 8 )
        v41 = *(WCHAR **)a2;
      v43 = v36 - 1;
      v44 = *((_QWORD *)a2 + 2);
      if ( v44 )
      {
        if ( v44 - 1 < v43 )
          v43 = v44 - 1;
        v45 = &v41[v43];
LABEL_64:
        v46 = 1LL;
        v47 = L"\\";
        while ( *v47 != *v45 )
        {
          ++v47;
          if ( !--v46 )
          {
            if ( v45 == v41 )
              goto LABEL_78;
            --v45;
            goto LABEL_64;
          }
        }
        v48 = v45 - v41;
        if ( v48 != -1 )
        {
          v49 = v48 + 1;
          v93 = _mm_load_si128((const __m128i *)&_xmm);
          *(_WORD *)v92 = 0;
          v50 = v36 - v48 - 1;
          if ( v44 < v48 + 1 )
            std::_Xout_of_range("invalid string position");
          v51 = v44 - v49;
          if ( v51 < v50 )
            v50 = v51;
          v52 = a2;
          if ( v42 >= 8 )
            v52 = *(WCHAR **)a2;
          std::wstring::assign(v92, &v52[v49], v50);
          std::wstring::operator=(&v82, (__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v92);
        }
      }
    }
LABEL_78:
    LOBYTE(pData) = 0;
    LOBYTE(cDataa) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v86,
      L"ETWConsumer_EtlSingleFileSummary_1",
      0x400000000000LL,
      0LL,
      cDataa,
      pData);
    v73[0] = FileInformation[8];
    v73[1] = FileInformation[7];
    v53 = &v84;
    if ( si128.m128i_i64[1] >= 8uLL )
      v53 = (__int128 *)v84;
    *(_QWORD *)v68 = L"FileName";
    v69 = 8LL;
    v54 = -1LL;
    do
      ++v54;
    while ( *((_WORD *)v53 + v54) );
    JsonBuilder::AddValue(
      (unsigned int)v87,
      (unsigned int)v92,
      0,
      (unsigned int)v88,
      (__int64)v68,
      245,
      2 * v54,
      (__int64)v53);
    *(_QWORD *)v68 = L"FileSizeBytes";
    v69 = 13LL;
    JsonBuilder::AddValue(
      (unsigned int)v87,
      (unsigned int)v92,
      0,
      (unsigned int)v88,
      (__int64)v68,
      246,
      8,
      (__int64)v73);
    *(_QWORD *)v68 = L"NumberOfEvents";
    v69 = 14LL;
    JsonBuilder::AddValue((unsigned int)v87, (unsigned int)v92, 0, (unsigned int)v88, (__int64)v68, 246, 4, a1 + 320);
    *(_QWORD *)v73 = GetTickCount64() - *(_QWORD *)(a1 + 336);
    *(_QWORD *)v68 = L"ProcessingTimeMs";
    v69 = 16LL;
    JsonBuilder::AddValue(
      (unsigned int)v87,
      (unsigned int)v92,
      0,
      (unsigned int)v88,
      (__int64)v68,
      246,
      8,
      (__int64)v73);
    *(_QWORD *)v68 = L"NumberOfBuffers";
    v69 = 15LL;
    JsonBuilder::AddValue((unsigned int)v87, (unsigned int)v92, 0, (unsigned int)v88, (__int64)v68, 246, 4, a1 + 324);
    *(_QWORD *)v68 = L"EventsLost";
    v69 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v87,
      (unsigned int)v92,
      0,
      (unsigned int)v88,
      (__int64)v68,
      246,
      4,
      (__int64)&Logfile.LogfileHeader.EventsLost);
    *(_QWORD *)v68 = L"DroppedBuffers";
    v69 = 14LL;
    JsonBuilder::AddValue(
      (unsigned int)v87,
      (unsigned int)v92,
      0,
      (unsigned int)v88,
      (__int64)v68,
      246,
      4,
      (__int64)&Logfile.LogfileHeader.BuffersLost);
    *(_QWORD *)v68 = L"TopProvider";
    v69 = 11LL;
    TopResult = Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(a1 + 352);
    JsonBuilder::AddValue((unsigned int)v87, (unsigned int)v92, 0, (unsigned int)v88, (__int64)v68, 251, 16, TopResult);
    *(_QWORD *)v68 = L"TopProviderCount";
    v69 = 16LL;
    v56 = Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(a1 + 352);
    JsonBuilder::AddValue((unsigned int)v87, (unsigned int)v92, 0, (unsigned int)v88, (__int64)v68, 246, 4, v56 + 16);
    v57 = &v82;
    if ( v83 >= 8 )
      v57 = (__int128 *)v82;
    *(_QWORD *)v68 = L"Type";
    v69 = 4LL;
    do
      ++v9;
    while ( *((_WORD *)v57 + v9) );
    JsonBuilder::AddValue(
      (unsigned int)v87,
      (unsigned int)v92,
      0,
      (unsigned int)v88,
      (__int64)v68,
      245,
      2 * v9,
      (__int64)v57);
    v58 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v86,
            0);
    if ( v58 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1691LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v58);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v86);
    std::wstring::_Tidy_deallocate((__int64)&v82);
    std::wstring::_Tidy_deallocate((__int64)&v84);
    std::string::_Tidy_deallocate((__int64)v79);
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    if ( TraceHandle != -1LL )
      CloseTrace(TraceHandle);
    goto LABEL_90;
  }
  LOBYTE(pData) = 0;
  LOBYTE(cData) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v89,
    L"ETWConsumer_FailedToProcessETLFile_0",
    0x400000000000LL,
    0LL,
    cData,
    pData);
  *(_QWORD *)v73 = L"ErrorCode";
  v74 = 9LL;
  JsonBuilder::AddValue(
    (unsigned int)&v90,
    (unsigned int)v68,
    0,
    (unsigned int)&v91,
    (__int64)v73,
    247,
    4,
    (__int64)&v70);
  v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v89,
          1);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1612LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v16);
  *(_DWORD *)(a1 + 344) = 5;
  ++*(_DWORD *)(a1 + 328);
  v17 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v17 = *(const WCHAR **)a2;
  if ( !DeleteFileW(v17) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x64F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v18);
  v19 = v70;
  if ( v70 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x650,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v70);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v89);
  if ( v11 != -1LL )
    CloseTrace(v11);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return v19;
}
