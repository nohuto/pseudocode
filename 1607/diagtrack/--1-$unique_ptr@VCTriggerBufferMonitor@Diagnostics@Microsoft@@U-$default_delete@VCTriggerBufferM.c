/*
 * XREFs of ??1?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004F7F0
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor$3 @ 0x180057450 (_Microsoft--Diagnostics--CTriggerBuffer--CTriggerBuffer_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CTriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::CTriggerBufferMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CTriggerBufferMonitor>::operator()();
  return result;
}
