/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1803F9484
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F8B80 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F8F00 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float a2, float a3)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rcx

  v3 = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_CrossSlide_InitialTileMove);
    *((_BYTE *)this + 288) = 1;
  }
  if ( *((_QWORD *)this + 38) )
  {
    do
    {
      v5 = *(_QWORD *)(*((_QWORD *)this + 37) + 8 * v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      ++v3;
    }
    while ( v3 < *((_QWORD *)this + 38) );
  }
}
