/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1801972E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ @ 0x180151F30 (-_Unmarshal@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180152268 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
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
