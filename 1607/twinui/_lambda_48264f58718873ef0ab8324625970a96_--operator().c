/*
 * XREFs of _lambda_48264f58718873ef0ab8324625970a96_::operator() @ 0x18030B268
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_48264f58718873ef0ab8324625970a96_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313740 (-Run@-$CTaskWrapper@V_lambda_48264f58718873ef0ab8324625970a96_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_qzqz @ 0x180316200 (Template_qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1803272A0 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_48264f58718873ef0ab8324625970a96_::operator()(__int64 a1)
{
  ULONG result; // eax
  char v3; // cl
  char v4; // [rsp+20h] [rbp-50h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebLayoutEventBGEnter);
  v4 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 448LL),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 80),
             v4);
  v3 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    result = Template_qzqz(
               *(unsigned int *)(a1 + 80),
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 48));
    v3 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v3 & 8) != 0 )
    return TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebLayoutEventBGExit);
  return result;
}
