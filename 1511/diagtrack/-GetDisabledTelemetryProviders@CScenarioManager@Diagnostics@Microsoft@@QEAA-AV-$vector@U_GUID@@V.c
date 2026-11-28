/*
 * XREFs of ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800706CC
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180029A10 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180029C80 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x180070898 (-_Reserve@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(
        _RTL_CRITICAL_SECTION *a1,
        _QWORD *a2)
{
  _QWORD *p_Type; // rdi
  __int64 *v5; // rbx
  __int128 v6; // xmm6
  unsigned __int64 v7; // rax
  _OWORD *v8; // rax
  __int128 v9; // xmm0
  __int64 *v10; // rax
  __int64 *i; // rax
  unsigned __int64 v13; // rbp
  __int128 *v14; // rbp
  _RTL_CRITICAL_SECTION *v15; // [rsp+28h] [rbp-50h] BYREF
  char v16; // [rsp+30h] [rbp-48h]
  _QWORD *v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int128 v19; // [rsp+48h] [rbp-30h] BYREF

  v18 = -2LL;
  v17 = a2;
  v15 = a1 + 8;
  EnterCriticalSection(a1 + 8);
  v16 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  p_Type = &a1[9].DebugInfo->Type;
  v5 = (__int64 *)*p_Type;
  while ( v5 != p_Type )
  {
    v6 = *(_OWORD *)((char *)v5 + 28);
    v19 = v6;
    v7 = a2[1];
    if ( (unsigned __int64)&v19 < v7 && *a2 <= (unsigned __int64)&v19 )
    {
      v13 = (unsigned __int64)&v19 - *a2;
      if ( v7 == a2[2] )
        std::vector<_GUID>::_Reserve(a2);
      v14 = (__int128 *)(*a2 + (v13 & 0xFFFFFFFFFFFFFFF0uLL));
      v8 = (_OWORD *)a2[1];
      if ( v8 )
      {
        v9 = *v14;
        goto LABEL_9;
      }
    }
    else
    {
      if ( v7 == a2[2] )
        std::vector<_GUID>::_Reserve(a2);
      v8 = (_OWORD *)a2[1];
      if ( v8 )
      {
        v9 = v6;
LABEL_9:
        *v8 = v9;
      }
    }
    a2[1] += 16LL;
    if ( !*((_BYTE *)v5 + 25) )
    {
      v10 = (__int64 *)v5[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v15);
  return a2;
}
