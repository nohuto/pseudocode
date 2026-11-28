/*
 * XREFs of ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB70
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004D078 (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004F5CC (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  int v1; // eax
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v2; // rbx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v3; // rdi
  int v4; // eax
  int v5; // [rsp+20h] [rbp-38h]
  void *v6; // [rsp+28h] [rbp-30h] BYREF
  char v7; // [rsp+30h] [rbp-28h]
  _QWORD v8[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = -2;
  memset(v8, 0, 24);
  v6 = &unk_1801CED78;
  v1 = _Mtx_lock((_Mtx_t)&unk_1801CED78);
  std::_Check_C_return(v1);
  v7 = 1;
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(v8);
  v2 = qword_1801CEDC8;
  v8[0] = qword_1801CEDC8;
  v3 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)xmmword_1801CEDD0;
  *(_OWORD *)&v8[1] = xmmword_1801CEDD0;
  qword_1801CEDC8 = 0LL;
  xmmword_1801CEDD0 = 0LL;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v6);
  while ( v2 != v3 )
  {
    v4 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v2, 1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x154,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)(unsigned int)v4,
        v5);
    v2 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)((char *)v2 + 216);
  }
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(v8);
}
