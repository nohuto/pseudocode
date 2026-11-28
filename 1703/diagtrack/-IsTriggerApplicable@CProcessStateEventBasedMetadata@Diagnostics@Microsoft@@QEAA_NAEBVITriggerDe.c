/*
 * XREFs of ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x18015567C
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(
        Microsoft::Diagnostics::CProcessStateEventBasedMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi

  v2 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*((_QWORD *)this + 2);
        i != v2
     && !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerDef *, _QWORD))(*(_QWORD *)a2 + 16LL))(
           a2,
           *i);
        ++i )
  {
    ;
  }
  return i != *((_QWORD **)this + 3);
}
