/*
 * XREFs of _lambda_4c72cb873d82442d24e5b1f45ec1d32c_::operator() @ 0x18020C4C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c72cb873d82442d24e5b1f45ec1d32c___::Run @ 0x1802141F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4c72cb873d82442d24e5b1f45ec1d32c___--Run.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzqz @ 0x180216C18 (Template_qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180228120 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall lambda_4c72cb873d82442d24e5b1f45ec1d32c_::operator()(__int64 a1)
{
  unsigned int result; // eax
  char v3; // cl

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebLayoutEventBGEnter);
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
             *(const wchar_t **)(a1 + 8),
             *(const wchar_t **)(a1 + 48),
             *(UI_LAYOUT_ACTION *)(a1 + 80),
             0);
  v3 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    result = Template_qzqz(
               *(unsigned int *)(a1 + 80),
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(const wchar_t **)(a1 + 48));
    v3 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v3 & 8) != 0 )
    return TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebLayoutEventBGExit);
  return result;
}
