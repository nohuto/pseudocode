/*
 * XREFs of ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC4E0
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18008F3A8 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1800B9154 (-CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800B94C8 (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800B99BC (-DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  int TopLevelAutoLoggerRegistryKey; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rdi
  __int64 *v10; // rbx
  int v11; // r8d
  int ForwarderAutoLoggerRegistryKey; // eax
  __int64 *v13; // rax
  __int64 *i; // rax
  char *v15; // [rsp+38h] [rbp-30h] BYREF
  char v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v15 = (char *)this + 136;
    v2 = _Mtx_lock((Microsoft::Diagnostics::CScenarioManager *)((char *)this + 136));
    std::_Check_C_return(v2);
    v16 = 1;
    v3 = Microsoft::Diagnostics::CScenarioManager::DeleteAutoLoggerRegistryKey();
    v4 = v3;
    if ( v3 >= 0 )
    {
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      v8 = TopLevelAutoLoggerRegistryKey;
      if ( TopLevelAutoLoggerRegistryKey >= 0 )
      {
        v9 = (__int64 *)*((_QWORD *)this + 27);
        v10 = (__int64 *)*v9;
        while ( v10 != v9 )
        {
          if ( !*(_BYTE *)(v10[8] + 8) )
          {
            std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(
              &v17,
              v10 + 8);
            v11 = 897;
            if ( *(_BYTE *)(v17 + 57) )
              v11 = 945;
            ForwarderAutoLoggerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutoLoggerRegistryKey(
                                               (const struct _GUID *)(v17 + 64),
                                               *(unsigned __int8 *)(v17 + 96),
                                               v11,
                                               *(_QWORD *)(v17 + 80),
                                               *(_QWORD *)(v17 + 88));
            if ( ForwarderAutoLoggerRegistryKey < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xACC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                (const char *)(unsigned int)ForwarderAutoLoggerRegistryKey);
            if ( v18 )
              std::_Ref_count_base::_Decref(v18);
          }
          if ( !*((_BYTE *)v10 + 25) )
          {
            v13 = (__int64 *)v10[2];
            if ( *((_BYTE *)v13 + 25) )
            {
              for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v10 = i;
              v10 = i;
            }
            else
            {
              do
              {
                v10 = v13;
                v13 = (__int64 *)*v13;
              }
              while ( !*((_BYTE *)v13 + 25) );
            }
          }
        }
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v15);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v15);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v3);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v15);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v5);
  }
  return result;
}
