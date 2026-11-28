/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x1800AE5F0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800CAE20 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x1800C69CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CUADBLog **this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_UA_GarbageCollect_Start);
  v3 = CUADBLog::_GarbageCollectSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_UA_GarbageCollect_Stop);
  return v3;
}
