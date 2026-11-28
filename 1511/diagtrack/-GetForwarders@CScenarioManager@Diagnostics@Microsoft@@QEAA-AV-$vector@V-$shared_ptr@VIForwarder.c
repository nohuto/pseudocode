/*
 * XREFs of ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800297CC
 * Callers:
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180028C18 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028138 (-_Reserve@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetForwarders(_RTL_CRITICAL_SECTION *a1, _QWORD *a2)
{
  _QWORD *p_Type; // rdi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 *i; // rax
  unsigned __int64 v12; // rbp
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-18h] BYREF
  char v14; // [rsp+38h] [rbp-10h]

  v13 = a1 + 5;
  EnterCriticalSection(a1 + 5);
  v14 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  p_Type = &a1[6].DebugInfo->Type;
  v5 = (__int64 *)*p_Type;
  while ( v5 != p_Type )
  {
    v6 = (unsigned __int64)(v5 + 8);
    v7 = a2[1];
    if ( (unsigned __int64)(v5 + 8) >= v7 || *a2 > v6 )
    {
      if ( v7 == a2[2] )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Reserve(a2);
      v8 = a2[1];
      if ( v8 )
        goto LABEL_7;
    }
    else
    {
      v12 = v6 - *a2;
      if ( v7 == a2[2] )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Reserve(a2);
      v8 = a2[1];
      if ( v8 )
      {
        v6 = *a2 + (v12 & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_7:
        std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v8, v6);
      }
    }
    a2[1] += 16LL;
    if ( !*((_BYTE *)v5 + 25) )
    {
      v9 = (__int64 *)v5[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v13);
  return a2;
}
