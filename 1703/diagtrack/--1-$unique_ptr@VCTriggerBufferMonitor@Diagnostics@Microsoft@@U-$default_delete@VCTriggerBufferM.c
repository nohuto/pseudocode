/*
 * XREFs of ??1?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CB488
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor$3 @ 0x18008D54D (_Microsoft--Diagnostics--CTriggerBuffer--CTriggerBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ??_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41D8 (--_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::CTriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::CTriggerBufferMonitor>(
        Microsoft::Diagnostics::CTriggerBufferMonitor **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::CTriggerBufferMonitor *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::CTriggerBufferMonitor::`scalar deleting destructor'(v2, a2);
  return result;
}
