/*
 * XREFs of _lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::operator() @ 0x18030CB30
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313960 (-Run@-$CTaskWrapper@V_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_qzqq @ 0x180315F54 (Template_qzqq.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1803272A0 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  ULONG result; // eax
  int v4; // edx
  char v5; // cl
  char v6; // [rsp+20h] [rbp-50h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalLayoutEventBGEnter);
  v2 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v2 = 0LL;
  v6 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 448LL),
             *(_QWORD *)(a1 + 8),
             v2,
             *(unsigned int *)(a1 + 52),
             v6);
  v5 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    result = Template_qzqq(
               *(_DWORD *)(a1 + 52),
               v4,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
    v5 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v5 & 8) != 0 )
    return TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalLayoutEventBGExit);
  return result;
}
