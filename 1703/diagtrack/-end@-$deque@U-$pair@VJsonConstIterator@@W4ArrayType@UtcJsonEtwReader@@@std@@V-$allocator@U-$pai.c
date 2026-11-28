/*
 * XREFs of ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960
 * Callers:
 *     ?CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D22C (-CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18004EA74 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EAE4 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004EB54 (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x18015D7D8 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrot.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  v2 = a1[3] + a1[4];
  a2[1] = 0LL;
  a2[2] = v2;
  *a2 = *a1;
  return a2;
}
