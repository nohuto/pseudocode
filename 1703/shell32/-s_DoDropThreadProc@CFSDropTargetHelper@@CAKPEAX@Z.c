/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1803B9230
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1803B4858 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803B6C5C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ @ 0x1803B90DC (-_Unmarshal@CFSDropTargetHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(CFSDropTargetHelper *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_FSDropTarget_DoDropThread_Start);
  if ( a1 )
  {
    if ( (int)CFSDropTargetHelper::_Unmarshal(a1) >= 0 )
      CFSDropTargetHelper::_Drop(a1);
    CFSDropTargetHelper::`scalar deleting destructor'(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_FSDropTarget_DoDropThread_Stop);
  return 0LL;
}
