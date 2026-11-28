/*
 * XREFs of ??$static_pointer_cast@VITrigger@Diagnostics@Microsoft@@VCETWTrigger@23@@std@@YA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18002ADD0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  std::_Ref_count_base *v5; // rcx
  _QWORD *result; // rax

  v2 = a2[1];
  v3 = *a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = v3;
  result = a1;
  a1[1] = v2;
  return result;
}
