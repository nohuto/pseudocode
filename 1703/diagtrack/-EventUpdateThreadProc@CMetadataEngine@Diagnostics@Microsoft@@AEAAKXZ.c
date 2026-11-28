/*
 * XREFs of ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C
 * Callers:
 *     ?StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180056740 (-StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800293B0 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180037020 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097___ @ 0x1800FDE2C (wil--ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        const GUID *a3)
{
  HANDLE CurrentThread; // rax
  HANDLE *v5; // r15
  DWORD v6; // eax
  const char *v7; // r9
  const GUID *v8; // r9
  signed int LastError; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-E8h]
  signed int v18; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::Diagnostics::CETWTriggerDef *v19; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::CETWTriggerInst *v21; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-B8h]
  HANDLE TokenHandle; // [rsp+58h] [rbp-B0h] BYREF
  char v24; // [rsp+60h] [rbp-A8h]
  HANDLE Handles[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v26[3]; // [rsp+78h] [rbp-90h] BYREF
  char v27[32]; // [rsp+90h] [rbp-78h] BYREF
  signed int *v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v26[2] = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCEB6, a3, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    TokenHandle = 0LL;
    v24 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, (bool)a3);
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, -1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4D8, 0LL, 0LL) )
      v5 = (HANDLE *)(xmmword_18024C4D8 + 264);
    else
      v5 = this + 22;
    Handles[0] = this[2];
    Handles[1] = v5[16];
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
        if ( !v6 )
        {
          Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
          return 0LL;
        }
        if ( v6 != 1 )
          break;
LABEL_19:
        Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger((__int64)v5, &v21);
        v19 = (Microsoft::Diagnostics::CETWTriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v21 + 176LL))(v21);
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::lower_bound(
          this + 14,
          &v20,
          &v19);
        if ( v20 != this[15] )
        {
          v12 = v20[3];
          v13 = v20[4];
          while ( v12 != v13 )
          {
            v26[0] = v12;
            v26[1] = &v21;
            v14 = wil::ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097___(v26);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x22F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                (const char *)(unsigned int)v14,
                cData);
            v12 += 16LL;
          }
        }
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
      }
      if ( v6 == -1 )
      {
        if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v18 = LastError;
          v28 = &v18;
          v29 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCE76, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v27);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x21E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v7);
        goto LABEL_19;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x238,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v15);
  }
  return result;
}
