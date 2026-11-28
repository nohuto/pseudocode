/*
 * XREFs of ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x1804CF1E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CRebuildSessionTask::InternalResumeRT(CRebuildSessionTask *this)
{
  unsigned int v2; // ebx

  g_fDidUAGC = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RebuildSession_Start);
  v2 = CUADBLog::_RebuildSessionSlow(*((_QWORD *)this + 9));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RebuildSession_Stop);
  g_fDidUAGC = 3;
  return v2;
}
