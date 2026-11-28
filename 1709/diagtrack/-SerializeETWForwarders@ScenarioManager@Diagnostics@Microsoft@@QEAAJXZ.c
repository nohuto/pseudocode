/*
 * XREFs of ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA14C
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1800C3DB8 (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800C4134 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800C46B0 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  int v7; // eax
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // r11
  int v11; // r8d
  int ForwarderAutoLoggerRegistryKey; // eax
  __int64 *v13; // rax
  __int64 *i; // rax
  int v15; // eax
  _Mtx_t v16; // [rsp+38h] [rbp-20h] BYREF
  char v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  v2 = Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey();
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB84,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v2);
    if ( v17 )
    {
      v4 = _Mtx_unlock(v16);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    return v3;
  }
  TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
  v3 = TopLevelAutoLoggerRegistryKey;
  if ( TopLevelAutoLoggerRegistryKey < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB87,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
    if ( v17 )
    {
      v7 = _Mtx_unlock(v16);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    return v3;
  }
  v8 = (__int64 *)*((_QWORD *)this + 28);
  v9 = (__int64 *)*v8;
  while ( v9 != v8 )
  {
    v10 = v9[8];
    if ( !*(_BYTE *)(v10 + 8) )
    {
      v11 = (*(_QWORD *)(v10 + 64) != 0LL ? 913 : 897) | 0x20;
      if ( !*(_BYTE *)(v10 + 82) )
        v11 = *(_QWORD *)(v10 + 64) != 0LL ? 913 : 897;
      ForwarderAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
                                         (const struct _GUID *)(v10 + 48),
                                         *(unsigned __int8 *)(v10 + 80),
                                         v11,
                                         *(_QWORD *)(v10 + 64),
                                         *(_QWORD *)(v10 + 72));
      if ( ForwarderAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2969LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)ForwarderAutoLoggerRegistryKey);
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v13 = (__int64 *)v9[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = v13;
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
  return 0LL;
}
