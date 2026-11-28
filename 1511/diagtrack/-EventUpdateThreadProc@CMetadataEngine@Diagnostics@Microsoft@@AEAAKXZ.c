/*
 * XREFs of ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004389C
 * Callers:
 *     ?StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180087C40 (-StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180007150 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007CA4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18004330C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vec.c)
 *     ??$ResultFromException@V_lambda_3e598c916a65191888e9d3ffb597aed8_@@@wil@@YAJ$$QEAV_lambda_3e598c916a65191888e9d3ffb597aed8_@@@Z @ 0x180043A6C (--$ResultFromException@V_lambda_3e598c916a65191888e9d3ffb597aed8_@@@wil@@YAJ$$QEAV_lambda_3e598c.c)
 *     ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180043AC8 (-GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrig.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  HANDLE CurrentThread; // rax
  DWORD v5; // eax
  const char *v6; // r9
  int v7; // eax
  wil *v8; // rcx
  __int64 result; // rax
  signed int LastError; // eax
  UINT32 cData; // [rsp+20h] [rbp-D8h]
  unsigned int v12; // [rsp+30h] [rbp-C8h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::CETWTrigger *v14; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B0h]
  _QWORD v16[2]; // [rsp+50h] [rbp-A8h] BYREF
  char v17; // [rsp+60h] [rbp-98h]
  HANDLE Handles[2]; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v19[3]; // [rsp+78h] [rbp-80h] BYREF
  char v20[32]; // [rsp+90h] [rbp-68h] BYREF
  unsigned int *v21; // [rsp+B0h] [rbp-48h]
  int v22; // [rsp+B8h] [rbp-40h]
  int v23; // [rsp+BCh] [rbp-3Ch]
  char pData[32]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v19[2] = -2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A4A3, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v16[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v16[1] = 0LL;
    v17 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege((Microsoft::Diagnostics::CThreadPrivilegeManager *)v16);
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, -1);
    Handles[0] = *((HANDLE *)this + 5);
    Handles[1] = *((HANDLE *)qword_180176CB0 + 27);
    while ( 1 )
    {
      v5 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( !v5 )
      {
        Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v16);
        return 0LL;
      }
      if ( v5 == 1 )
        break;
      if ( v5 == -1 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v12 = LastError;
          v21 = &v12;
          v22 = 4;
          v23 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A463, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v20);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1FC,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          v6);
LABEL_28:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20D,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v7);
        while ( 1 )
        {
          v1 += 16LL;
LABEL_8:
          if ( (__int64 (__fastcall *)(__int64))v1 == v2 )
            break;
          v19[0] = v1;
          v19[1] = &v14;
          v7 = wil::ResultFromException<_lambda_3e598c916a65191888e9d3ffb597aed8_>(v19);
          if ( v7 < 0 )
            goto LABEL_28;
        }
LABEL_11:
        v1 = v15;
        if ( v15 && _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 8), 0xFFFFFFFF) == 1 )
        {
          v2 = **(__int64 (__fastcall ***)(__int64))v1;
          if ( v2 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v1);
          else
            v2(v1);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF) == 1 )
          {
            v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL);
            if ( v2 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
              std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v1);
            else
              v2(v1);
          }
        }
      }
    }
    Microsoft::Diagnostics::CTriggerListener::GetNextMetadataEngineTrigger(qword_180176CB0, &v14);
    std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::lower_bound(
      (__int64 **)this + 26,
      &v13,
      &v14);
    if ( v13 != *((__int64 **)this + 26) )
    {
      v1 = v13[4];
      v2 = (__int64 (__fastcall *)(__int64))v13[5];
      goto LABEL_8;
    }
    goto LABEL_11;
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x216,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
      (const char *)v12,
      cData);
    return v12;
  }
  return result;
}
