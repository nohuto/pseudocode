/*
 * XREFs of ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ @ 0x180002008
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800035EC (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents(void)
{
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v0; // rbx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v1; // rdi
  unsigned __int128 v2; // kr00_16
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-38h]
  _Mtx_t v6; // [rsp+28h] [rbp-30h] BYREF
  char v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = -2;
  v8 = 0LL;
  v9 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)&unk_18024C298);
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(&v8);
  v2 = *(_OWORD *)&xmmword_18024C2E8;
  v1 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)(v2 >> 64);
  v0 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v2;
  v8 = *(_OWORD *)&xmmword_18024C2E8;
  v9 = qword_18024C2F8;
  *(_OWORD *)&xmmword_18024C2E8 = 0LL;
  qword_18024C2F8 = 0LL;
  if ( v7 )
  {
    v3 = _Mtx_unlock(v6);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  while ( v0 != v1 )
  {
    v4 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v0, 1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)(unsigned int)v4,
        v5);
    v0 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)((char *)v0 + 376);
  }
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(&v8);
}
