/*
 * XREFs of ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x180456A00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804573D0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CSnapRTask::InternalResumeRT(CUADBLog **this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_UA_SnapRValues_Start);
  v3 = CUADBLog::_SnapRValuesSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_UA_SnapRValues_Stop);
  return v3;
}
