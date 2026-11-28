/*
 * XREFs of ?IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180009044
 * Callers:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x18000A5D8 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTraceManager::IsForcePickAotRunning(_RTL_CRITICAL_SECTION *this)
{
  char v2; // di
  Microsoft::Diagnostics::CTraceManager *v3; // rcx
  __int64 v4; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v5; // rax
  PRTL_CRITICAL_SECTION_DEBUG i; // rcx
  char *v8; // r8
  unsigned __int64 v9; // rdx
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  struct _GUID v13; // [rsp+38h] [rbp-20h] BYREF

  v12 = -2LL;
  v10 = this;
  EnterCriticalSection(this);
  v2 = 1;
  v11 = 1;
  Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(v3, &v13);
  v4 = *(_QWORD *)&v13.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v13.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v13.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
    goto LABEL_5;
  v5 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[3].LockCount;
  for ( i = this[3].DebugInfo; i != v5; ++i )
  {
    v8 = (char *)i->CriticalSection - *(_QWORD *)&v13.Data1;
    if ( !v8 )
      v8 = (char *)i->ProcessLocksList.Flink - *(_QWORD *)v13.Data4;
    if ( !v8 )
      break;
  }
  if ( i == v5 )
    goto LABEL_5;
  v9 = *(_QWORD *)&v13.Data1 - this[3].SpinCount;
  if ( !v9 )
    v9 = *(_QWORD *)v13.Data4 - (unsigned __int64)this[4].DebugInfo;
  if ( v9 )
LABEL_5:
    v2 = 0;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v10);
  return v2;
}
