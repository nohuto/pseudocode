/*
 * XREFs of ?InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@PEBGPEAVCParsingErrorInfo@23@@Z @ 0x18011F3B0
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016F070 (-InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::InitializeParser(
        struct Microsoft::Diagnostics::CXMLFacade *a1,
        char *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  _DWORD *CurrentFilePosition; // rax
  __int64 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  int v15[8]; // [rsp+68h] [rbp-A0h] BYREF
  void **v16; // [rsp+88h] [rbp-80h] BYREF
  int v17[66]; // [rsp+90h] [rbp-78h] BYREF
  int v18[28]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v14 = -2LL;
  std::wstring::wstring((const void **)v15, a2);
  v6 = Microsoft::Diagnostics::CXMLFacade::InitializeFromFile(a1, v15);
  LODWORD(Src) = v6;
  std::wstring::_Tidy_deallocate_only((__int64)v15);
  if ( v6 < 0 )
  {
    if ( v6 != -2147024894 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v16,
        L"ScenarioManager_FailedToOpenManifest_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v16 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v12 = (__int64)L"ErrorCode";
      v13 = 9LL;
      JsonBuilder::AddValue((void **)v17, v15, 0, (__int64)v18, (char **)&v12, 0xF7u, 4u, (char *)&Src);
      v12 = (__int64)L"FileName";
      v13 = 8LL;
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&a2[2 * v7] );
      JsonBuilder::AddValue((void **)v17, v15, 0, (__int64)v18, (char **)&v12, 0xF5u, 2 * v7, a2);
      v8 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16,
             1);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x290,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16);
      v6 = Src;
    }
    if ( a3 )
    {
      CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a1, &Src);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)CurrentFilePosition, 4129LL, a2, v6);
    }
  }
  return (unsigned int)v6;
}
