/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180097DC0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800C6850 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CUADBLog **this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_UA_GarbageCollect_Start);
  v3 = CUADBLog::_GarbageCollectSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &Shell32_UA_GarbageCollect_Stop);
  return v3;
}
