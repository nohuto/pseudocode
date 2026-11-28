/*
 * XREFs of ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x180453ED0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180454678 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CRebuildSessionTask::InternalResumeRT(CUADBLog **this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_UA_RebuildSession_Start);
  v3 = CUADBLog::_RebuildSessionSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &Shell32_UA_RebuildSession_Stop);
  return v3;
}
