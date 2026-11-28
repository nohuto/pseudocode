/*
 * XREFs of ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135E68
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
__int64 *__fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r8d
  char *v7; // rdi
  unsigned __int64 v8; // rsi
  int v9; // eax
  int v11; // edx
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // eax
  unsigned int *v15; // r8
  int v16; // r9d
  unsigned int *v17; // rcx
  __int64 v18; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  _DWORD v21[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  char *InBuffer; // [rsp+58h] [rbp-B0h] BYREF
  PVOID InBuffer_8[2]; // [rsp+60h] [rbp-A8h]
  __int128 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h]
  _QWORD v26[2]; // [rsp+88h] [rbp-80h] BYREF
  int v27[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 *v30; // [rsp+B0h] [rbp-58h]
  char v31; // [rsp+B8h] [rbp-50h] BYREF
  char v32; // [rsp+C8h] [rbp-40h] BYREF
  char v33[16]; // [rsp+D8h] [rbp-30h] BYREF
  char v34[8]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v35[504]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v36[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char pData[32]; // [rsp+2F8h] [rbp+1F0h] BYREF
  char *v38; // [rsp+318h] [rbp+210h]
  int v39; // [rsp+320h] [rbp+218h]
  int v40; // [rsp+324h] [rbp+21Ch]
  _DWORD *v41; // [rsp+328h] [rbp+220h]
  int v42; // [rsp+330h] [rbp+228h]
  int v43; // [rsp+334h] [rbp+22Ch]
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v29 = -2LL;
  v30 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = (__int64)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v21[1] = 1;
  InBuffer = 0LL;
  *(_OWORD *)InBuffer_8 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryList, 0LL, 0, (__int64)&InBuffer);
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x2CD, v6, (const char *)v5, cData);
    __debugbreak();
  }
  v7 = InBuffer;
  v8 = (unsigned __int64)&InBuffer[((char *)InBuffer_8[0] - (char *)InBuffer) & 0xFFFFFFFFFFFFFFF0uLL];
  v24 = 0LL;
  v25 = 0LL;
  if ( (unsigned __int64)InBuffer < v8 )
  {
    do
    {
      v9 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryInfo, v7, 0x10u, (__int64)&v24);
      v21[0] = v9;
      if ( v9 )
      {
        if ( v9 != 4200 && v9 != 5 )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
          {
            v38 = v7;
            v39 = 16;
            v40 = 0;
            v41 = v21;
            v42 = v11 - 124;
            v43 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1801EA498,
              v12,
              v13,
              v11 - 124,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v34,
            (__int64)L"EtwSession_EnumTraceGuidsEx_TraceGuidQueryInfoError_0",
            0x400000000000LL,
            0,
            0,
            0);
          v26[0] = L"ProviderGuid";
          v26[1] = 12LL;
          JsonBuilder::AddValue(
            (unsigned int)v35,
            (unsigned int)&v31,
            0,
            (unsigned int)v36,
            (__int64)v26,
            251,
            16,
            (__int64)v7);
          *(_QWORD *)v27 = L"Win32Error";
          v28 = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)v35,
            (unsigned int)&v32,
            0,
            (unsigned int)v36,
            (__int64)v27,
            246,
            4,
            (__int64)v21);
          v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
                  1);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              754LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
        }
      }
      else
      {
        v15 = (unsigned int *)(v24 + 8);
        v16 = 0;
        if ( *(_DWORD *)v24 )
        {
          while ( 1 )
          {
            v17 = v15 + 4;
            v18 = (__int64)&v15[8 * v15[1] + 4];
            if ( v15 + 4 != (unsigned int *)v18 )
            {
              do
              {
                if ( *((unsigned __int16 *)v17 + 3) == a3 )
                  break;
                v17 += 8;
              }
              while ( v17 != (unsigned int *)v18 );
              if ( v17 != (unsigned int *)v18 && *v17 )
                break;
            }
            v15 = (unsigned int *)((char *)v15 + *v15);
            if ( (unsigned int)++v16 >= *(_DWORD *)v24 )
              goto LABEL_25;
          }
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
            a2,
            (__int64)v33,
            (__int64)v15,
            v7);
        }
      }
LABEL_25:
      v7 += 16;
    }
    while ( (unsigned __int64)v7 < v8 );
  }
  std::vector<enum StorageBufferType>::_Tidy((__int64)&v24);
  std::vector<enum StorageBufferType>::_Tidy((__int64)&InBuffer);
  return a2;
}
