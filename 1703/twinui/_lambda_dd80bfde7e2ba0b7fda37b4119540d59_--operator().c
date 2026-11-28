/*
 * XREFs of _lambda_dd80bfde7e2ba0b7fda37b4119540d59_::operator() @ 0x18020CFFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd80bfde7e2ba0b7fda37b4119540d59___::Run @ 0x180214390 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd80bfde7e2ba0b7fda37b4119540d59___--Run.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzqq @ 0x180216978 (Template_qzqq.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180228120 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall lambda_dd80bfde7e2ba0b7fda37b4119540d59_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  unsigned int result; // eax
  const _EVENT_DESCRIPTOR *v4; // rdx
  char v5; // cl

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalLayoutEventBGEnter);
  v2 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v2 = 0LL;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
             *(const wchar_t **)(a1 + 8),
             v2,
             *(UI_LAYOUT_ACTION *)(a1 + 52),
             0);
  v5 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    result = Template_qzqq(
               *(unsigned int *)(a1 + 52),
               v4,
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
    v5 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v5 & 8) != 0 )
    return TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalLayoutEventBGExit);
  return result;
}
