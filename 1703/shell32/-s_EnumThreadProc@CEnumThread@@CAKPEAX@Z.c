/*
 * XREFs of ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1803DCF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18007D530 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1803D9430 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 */

__int64 __fastcall CEnumThread::s_EnumThreadProc(CEnumThread *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Enum_EnumThread_Start);
  if ( a1 )
  {
    CEnumThread::InternalResumeRT(a1);
    CRunnableTask::Release(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Enum_EnumThread_Stop);
  return 0LL;
}
