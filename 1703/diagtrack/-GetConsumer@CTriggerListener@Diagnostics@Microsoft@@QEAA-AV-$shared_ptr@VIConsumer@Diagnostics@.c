/*
 * XREFs of ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18002982C
 * Callers:
 *     ?UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180015234 (-UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800E599C (-UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_I.c)
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTriggerListener::GetConsumer(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 440);
  v4 = *(_QWORD *)(a1 + 432);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<std::wstring>::_Reset0(a2, v4, v3);
  return a2;
}
