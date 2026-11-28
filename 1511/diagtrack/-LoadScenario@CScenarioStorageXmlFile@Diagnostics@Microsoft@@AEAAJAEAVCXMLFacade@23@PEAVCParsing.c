/*
 * XREFs of ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180010144
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(
        __int64 a1,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 a3,
        Microsoft::Diagnostics::CScenarioDef **a4,
        __int64 a5)
{
  Microsoft::Diagnostics::CScenarioDef *v5; // rbx
  __int64 (__usercall *v7)@<rax>(Microsoft::Diagnostics::CScenarioDef *@<rcx>, struct Microsoft::Diagnostics::CXMLFacade *@<rdx>, char); // r15
  int v8; // eax
  unsigned int v9; // ebx
  const struct _TlgProvider_t *v11; // rcx
  UINT32 cData; // [rsp+20h] [rbp-98h]
  __int128 v13; // [rsp+30h] [rbp-88h] BYREF
  char pData[32]; // [rsp+40h] [rbp-78h] BYREF
  __int128 *v15; // [rsp+60h] [rbp-58h]
  int v16; // [rsp+68h] [rbp-50h]
  int v17; // [rsp+6Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = *a4;
  v7 = *(__int64 (__usercall **)@<rax>(Microsoft::Diagnostics::CScenarioDef *@<rcx>, struct Microsoft::Diagnostics::CXMLFacade *@<rdx>, char))(*(_QWORD *)*a4 + 320LL);
  if ( v7 == Microsoft::Diagnostics::CScenarioDef::Parse )
  {
    v8 = Microsoft::Diagnostics::CScenarioDef::Parse(v5, a2, *(_BYTE *)(a1 + 64));
  }
  else
  {
    LOBYTE(cData) = *(_BYTE *)(a1 + 64);
    v8 = ((__int64 (__fastcall *)(Microsoft::Diagnostics::CScenarioDef *, struct Microsoft::Diagnostics::CXMLFacade *, __int64, __int64))v7)(
           v5,
           a2,
           a3,
           a5);
  }
  v9 = v8;
  if ( v8 == -2017128424 )
  {
    v13 = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)*a4 + 32LL))(*a4);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v17 = 0;
      v15 = &v13;
      v16 = 16;
      TlgWrite(v11, &unk_18012A7A7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 1LL;
  }
  if ( v8 == 1 )
    return 1LL;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x26B,
    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
    (const char *)(unsigned int)v8,
    cData);
  return v9;
}
