/*
 * XREFs of ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010E42C
 * Callers:
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$static_pointer_cast@VCETWForwarder@Diagnostics@Microsoft@@VIForwarder@23@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@0@@Z @ 0x1800153D8 (--$static_pointer_cast@VCETWForwarder@Diagnostics@Microsoft@@VIForwarder@23@@std@@YA-AV-$shared_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010AEAC (-CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B22C (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B730 (-DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  int v5; // eax
  __int64 result; // rax
  int TopLevelAutoLoggerRegistryKey; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 *v10; // rdi
  __int64 *v11; // rbx
  int ForwarderAutoLoggerRegistryKey; // eax
  __int64 *v13; // rax
  __int64 *i; // rax
  int v15; // eax
  _Mtx_t v16; // [rsp+38h] [rbp-30h] BYREF
  char v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v16,
      (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 152));
    v2 = Microsoft::Diagnostics::CScenarioManager::DeleteAutoLoggerRegistryKey();
    v3 = v2;
    if ( v2 >= 0 )
    {
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      v8 = TopLevelAutoLoggerRegistryKey;
      if ( TopLevelAutoLoggerRegistryKey >= 0 )
      {
        v10 = (__int64 *)*((_QWORD *)this + 29);
        v11 = (__int64 *)*v10;
        while ( v11 != v10 )
        {
          if ( !*(_BYTE *)(v11[8] + 8) )
          {
            std::static_pointer_cast<Microsoft::Diagnostics::CETWForwarder,Microsoft::Diagnostics::IForwarder>(
              &v18,
              v11 + 8);
            ForwarderAutoLoggerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutoLoggerRegistryKey(
                                               (const struct _GUID *)(v18 + 64),
                                               *(unsigned __int8 *)(v18 + 96),
                                               *(_BYTE *)(v18 + 57) != 0 ? 945 : 897,
                                               *(_QWORD *)(v18 + 80),
                                               *(_QWORD *)(v18 + 88));
            if ( ForwarderAutoLoggerRegistryKey < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB7E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                (const char *)(unsigned int)ForwarderAutoLoggerRegistryKey);
            if ( v19 )
              std::_Ref_count_base::_Decref(v19);
          }
          if ( !*((_BYTE *)v11 + 25) )
          {
            v13 = (__int64 *)v11[2];
            if ( *((_BYTE *)v13 + 25) )
            {
              for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v11 = i;
              v11 = i;
            }
            else
            {
              do
              {
                v11 = v13;
                v13 = (__int64 *)*v13;
              }
              while ( !*((_BYTE *)v13 + 25) );
            }
          }
        }
        if ( v17 )
        {
          v15 = _Mtx_unlock(v16);
          if ( v15 )
            std::_Throw_C_error(v15);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB65,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
        if ( v17 )
        {
          v9 = _Mtx_unlock(v16);
          if ( v9 )
            std::_Throw_C_error(v9);
        }
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB62,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
      if ( v17 )
      {
        v5 = _Mtx_unlock(v16);
        if ( v5 )
          std::_Throw_C_error(v5);
      }
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB84,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v4);
  }
  return result;
}
