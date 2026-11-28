/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18008B790
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800A85F0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CGCTask *this)
{
  unsigned int v2; // ebx

  g_fDidUAGC = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_GarbageCollect_Start);
  v2 = CUADBLog::_GarbageCollectSlow(*((_QWORD *)this + 9));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_GarbageCollect_Stop);
  g_fDidUAGC = 3;
  return v2;
}
