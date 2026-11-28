/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CAsimovEventBuffer::k_eventSeparator__ @ 0x180001360
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::CAsimovEventBuffer::k_eventSeparator__()
{
  std::string::string(&Microsoft::Diagnostics::CAsimovEventBuffer::k_eventSeparator, "\r\n");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovEventBuffer::k_eventSeparator__);
}
