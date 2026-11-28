/*
 * XREFs of ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180028E84
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180006210 (-CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x180029DA8 (-CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18008690C (-DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(_RTL_CRITICAL_SECTION *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int TopLevelAutologgerRegistryKey; // eax
  unsigned int v5; // ebx
  _QWORD *p_Type; // rdi
  __int64 *v7; // rbx
  unsigned int v8; // r8d
  int ForwarderAutologgerRegistryKey; // eax
  __int64 *v10; // rax
  __int64 *i; // rax
  wil *v12; // rcx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+20h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+38h] [rbp-30h] BYREF
  char v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v22; // [rsp+70h] [rbp+8h]

  try
  {
    v16 = this + 5;
    EnterCriticalSection(this + 5);
    v17 = 1;
    v2 = Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey();
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x86A,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v2,
        v15);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v16);
      result = v3;
    }
    else
    {
      TopLevelAutologgerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey();
      v5 = TopLevelAutologgerRegistryKey;
      if ( TopLevelAutologgerRegistryKey < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x86D,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)TopLevelAutologgerRegistryKey,
          v15);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v16);
        result = v5;
      }
      else
      {
        p_Type = &this[6].DebugInfo->Type;
        v7 = (__int64 *)*p_Type;
        while ( v7 != p_Type )
        {
          if ( !*(_BYTE *)(v7[8] + 8) )
          {
            std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
              &v18,
              v7 + 8);
            v8 = 897;
            if ( *(_BYTE *)(v18 + 57) )
              v8 = 945;
            ForwarderAutologgerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
                                               (const struct _GUID *)(v18 + 64),
                                               *(unsigned __int8 *)(v18 + 96),
                                               v8,
                                               *(_QWORD *)(v18 + 80),
                                               *(_QWORD *)(v18 + 88));
            if ( ForwarderAutologgerRegistryKey < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x886,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)ForwarderAutologgerRegistryKey);
            if ( v19 )
              std::_Ref_count_base::_Decref(v19);
          }
          if ( !*((_BYTE *)v7 + 25) )
          {
            v10 = (__int64 *)v7[2];
            if ( *((_BYTE *)v10 + 25) )
            {
              for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v7 = i;
              v7 = i;
            }
            else
            {
              do
              {
                v7 = v10;
                v10 = (__int64 *)*v10;
              }
              while ( !*((_BYTE *)v10 + 25) );
            }
          }
        }
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v16);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88C,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v22,
      v14);
    return v22;
  }
  return result;
}
