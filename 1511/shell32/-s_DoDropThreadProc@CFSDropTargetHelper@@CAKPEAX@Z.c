/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x18044CB60
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180447754 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180449CE0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ @ 0x18044C9E8 (-_Unmarshal@CFSDropTargetHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(CFSDropTargetHelper *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_FSDropTarget_DoDropThread_Start);
  if ( a1 )
  {
    if ( (int)CFSDropTargetHelper::_Unmarshal(a1) >= 0 )
      CFSDropTargetHelper::_Drop(a1);
    CFSDropTargetHelper::`scalar deleting destructor'(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_FSDropTarget_DoDropThread_Stop);
  return 0LL;
}
