/*
 * XREFs of ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$static_pointer_cast@VITrigger@Diagnostics@Microsoft@@VCETWTrigger@23@@std@@YA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18002ADD0 (--$static_pointer_cast@VITrigger@Diagnostics@Microsoft@@VCETWTrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D194 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800853B8 (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ??$?0VCETWTrigger@Diagnostics@Microsoft@@X@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800FBBD4 (--$-0VCETWTrigger@Diagnostics@Microsoft@@X@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@Q.c)
 *     ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FD52C (-IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_p.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v7; // rdi
  char IsTriggerApplicable; // si
  Microsoft::Diagnostics::CUsageAnalyzer *v9; // rdi
  char v10; // si
  _QWORD *v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rax
  char v14; // bl
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+30h] [rbp-10h]

  if ( a4 )
  {
    v7 = *((_QWORD *)xmmword_1801CF000 + 8);
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v17, a2);
    IsTriggerApplicable = Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v7, &v17);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( IsTriggerApplicable )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v17, a2);
      Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(v7, &v17);
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
    }
    v9 = *(&xmmword_1801CF040 + 1);
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v17, a2);
    v10 = Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v9, &v17);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v10 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v17, a2);
      Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate(v9);
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
    }
    v11 = std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(&v17, a2);
    Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(qword_1801CEFB8 + 256, v11);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  if ( a3 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 104LL))(*a2) )
  {
    if ( (*(_BYTE *)(*a2 + 37) & 1) != 0 )
      v12 = *((_QWORD *)pv + 45);
    else
      v12 = qword_1801CEFB8 + 104;
    v13 = std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(&v17, a2);
    v14 = Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(v12, v13);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( !v14 )
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::CHeartBeat **)(a1 + 8));
      v15 = *(_QWORD *)(a1 + 8);
      v17 = v15 + 32;
      v16 = _Mtx_lock((_Mtx_t)(v15 + 32));
      std::_Check_C_return(v16);
      LOBYTE(v18) = 1;
      ++*(_DWORD *)(v15 + 220);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
    }
  }
}
