/*
 * XREFs of ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004AFC
 * Callers:
 *     ?StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180050180 (-StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180003A9C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vec.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180044C2C (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180044D20 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$ResultFromException@V_lambda_48e7c112545345cf99d9a926657e1d6c_@@@wil@@YAJ$$QEAV_lambda_48e7c112545345cf99d9a926657e1d6c_@@@Z @ 0x1800AED30 (--$ResultFromException@V_lambda_48e7c112545345cf99d9a926657e1d6c_@@@wil@@YAJ$$QEAV_lambda_48e7c1.c)
 *     ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF6E8 (-GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrig.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  HANDLE CurrentThread; // rax
  DWORD v6; // eax
  const char *v7; // r9
  signed int LastError; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-98h]
  _QWORD *v17; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::Diagnostics::CETWTrigger *v18; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-78h]
  __int64 v20; // [rsp+48h] [rbp-70h] BYREF
  char v21; // [rsp+50h] [rbp-68h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD pData[5]; // [rsp+70h] [rbp-48h] BYREF
  int v24; // [rsp+98h] [rbp-20h]
  int v25; // [rsp+9Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Handles[2] = (HANDLE)-2LL;
  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DAFF, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v20 = 0LL;
    v21 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)&v20,
      a2,
      (bool)a3);
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, -1);
    Handles[0] = this[2];
    Handles[1] = *(HANDLE *)(qword_1801CEFB8 + 384);
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
        if ( !v6 )
        {
          Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&v20);
          return 0LL;
        }
        if ( v6 != 1 )
          break;
LABEL_18:
        Microsoft::Diagnostics::CTriggerListener::GetNextMetadataEngineTrigger(qword_1801CEFB8, &v18);
        std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::lower_bound(
          this + 22,
          &v17,
          &v18);
        if ( v17 != this[23] )
        {
          v11 = v17[4];
          v12 = v17[5];
          while ( v11 != v12 )
          {
            pData[0] = v11;
            pData[1] = &v18;
            v13 = wil::ResultFromException<_lambda_48e7c112545345cf99d9a926657e1d6c_>(pData);
            if ( v13 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x20E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                (const char *)(unsigned int)v13,
                cData);
            v11 += 16LL;
          }
        }
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
      }
      if ( v6 == -1 )
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v17) = LastError;
          pData[4] = &v17;
          v24 = 4;
          v25 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DABF, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1FD,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v7);
        goto LABEL_18;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x217,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v14);
  }
  return result;
}
