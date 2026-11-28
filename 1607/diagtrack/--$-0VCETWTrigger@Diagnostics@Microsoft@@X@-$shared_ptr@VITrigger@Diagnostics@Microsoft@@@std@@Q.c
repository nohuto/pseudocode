/*
 * XREFs of ??$?0VCETWTrigger@Diagnostics@Microsoft@@X@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800FBBD4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?_Reset@?$_Ptr_base@VITrigger@Diagnostics@Microsoft@@@std@@QEAAXPEAVITrigger@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18007D43C (-_Reset@-$_Ptr_base@VITrigger@Diagnostics@Microsoft@@@std@@QEAAXPEAVITrigger@Diagnostics@Microso.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
        _QWORD *a1,
        __int64 *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::ITrigger>::_Reset(a1, *a2, a2[1]);
  return a1;
}
