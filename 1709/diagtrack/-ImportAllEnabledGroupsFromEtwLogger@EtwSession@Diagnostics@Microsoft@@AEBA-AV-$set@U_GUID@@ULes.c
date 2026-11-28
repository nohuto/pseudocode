/*
 * XREFs of ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135B10
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801362B8 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x1800BEA78 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800DC7F0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180135A1C (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV-$vect.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801379A8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r8d
  char *v7; // rdi
  unsigned __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  int v12; // edx
  const GUID *v13; // r8
  const GUID *v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  _DWORD v20[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  char *InBuffer; // [rsp+58h] [rbp-B0h] BYREF
  PVOID InBuffer_8[2]; // [rsp+60h] [rbp-A8h]
  __int128 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  _QWORD v25[2]; // [rsp+88h] [rbp-80h] BYREF
  int v26[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  __int64 *v29; // [rsp+B0h] [rbp-58h]
  char v30; // [rsp+B8h] [rbp-50h] BYREF
  char v31; // [rsp+C8h] [rbp-40h] BYREF
  char v32[16]; // [rsp+D8h] [rbp-30h] BYREF
  char v33[8]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v34[504]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v35[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char pData[32]; // [rsp+2F8h] [rbp+1F0h] BYREF
  char *v37; // [rsp+318h] [rbp+210h]
  int v38; // [rsp+320h] [rbp+218h]
  int v39; // [rsp+324h] [rbp+21Ch]
  _DWORD *v40; // [rsp+328h] [rbp+220h]
  int v41; // [rsp+330h] [rbp+228h]
  int v42; // [rsp+334h] [rbp+22Ch]
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v28 = -2LL;
  v29 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = (__int64)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v20[1] = 1;
  InBuffer = 0LL;
  *(_OWORD *)InBuffer_8 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryList, 0LL, 0, (__int64)&InBuffer);
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x274, v6, (const char *)v5, cData);
    __debugbreak();
  }
  v7 = InBuffer;
  v8 = (unsigned __int64)&InBuffer[((char *)InBuffer_8[0] - (char *)InBuffer) & 0xFFFFFFFFFFFFFFF0uLL];
  v23 = 0LL;
  v24 = 0LL;
  if ( (unsigned __int64)InBuffer < v8 )
  {
    do
    {
      v9 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryInfo, v7, 0x10u, (__int64)&v23);
      v20[0] = v9;
      if ( v9 )
      {
        if ( v9 != 4200 && v9 != 5 )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
          {
            v37 = v7;
            v38 = 16;
            v39 = 0;
            v40 = v20;
            v41 = v12 - 124;
            v42 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1801EA43D,
              v13,
              v14,
              v12 - 124,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v33,
            (__int64)L"EtwSession_EnumTraceGuidsEx_TraceGroupQueryInfoError_0",
            0x200000000000LL,
            0,
            0,
            0);
          v25[0] = L"GroupGuid";
          v25[1] = 9LL;
          JsonBuilder::AddValue(
            (unsigned int)v34,
            (unsigned int)&v30,
            0,
            (unsigned int)v35,
            (__int64)v25,
            251,
            16,
            (__int64)v7);
          *(_QWORD *)v26 = L"Win32Error";
          v27 = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)v34,
            (unsigned int)&v31,
            0,
            (unsigned int)v35,
            (__int64)v26,
            246,
            4,
            (__int64)v20);
          v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v33,
                  1);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              665LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v15);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
        }
      }
      else
      {
        v16 = v23 + 4;
        v17 = v23 + 4 + 32LL * *(unsigned int *)v23;
        if ( (_QWORD)v23 + 4LL != v17 )
        {
          do
          {
            if ( *(unsigned __int16 *)(v16 + 6) == a3 )
              break;
            v16 += 32LL;
          }
          while ( v16 != v17 );
          if ( v16 != v17 && *(_DWORD *)v16 )
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
              a2,
              (__int64)v32,
              v10,
              v7);
        }
      }
      v7 += 16;
    }
    while ( (unsigned __int64)v7 < v8 );
  }
  std::vector<enum StorageBufferType>::_Tidy((__int64)&v23);
  std::vector<enum StorageBufferType>::_Tidy((__int64)&InBuffer);
  return a2;
}
