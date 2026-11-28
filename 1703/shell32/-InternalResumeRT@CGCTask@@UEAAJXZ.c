/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x1800321C0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18007D360 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CUADBLog **this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &Shell32_UA_GarbageCollect_Start);
  v3 = CUADBLog::_GarbageCollectSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &Shell32_UA_GarbageCollect_Stop);
  return v3;
}
