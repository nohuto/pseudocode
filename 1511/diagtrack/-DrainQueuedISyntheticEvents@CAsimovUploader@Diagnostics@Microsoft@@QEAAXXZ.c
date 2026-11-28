/*
 * XREFs of ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083FF4
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800840C8 (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v1; // rbx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v2; // rdi
  int v3; // eax
  RTL_SRWLOCK *v4; // [rsp+28h] [rbp-30h] BYREF
  char v5; // [rsp+30h] [rbp-28h]
  _QWORD v6[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(v6, 0, 24);
  v4 = &gs_lifetimeManager;
  AcquireSRWLockExclusive(&gs_lifetimeManager);
  v5 = 1;
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(v6);
  v1 = qword_180176B68;
  v6[0] = qword_180176B68;
  v2 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)xmmword_180176B70;
  *(_OWORD *)&v6[1] = xmmword_180176B70;
  qword_180176B68 = 0LL;
  xmmword_180176B70 = 0LL;
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>((__int64)&v4);
  while ( v1 != v2 )
  {
    v3 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v1, 1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
        (const char *)(unsigned int)v3);
    v1 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)((char *)v1 + 176);
  }
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(v6);
}
