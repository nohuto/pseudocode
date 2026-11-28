/*
 * XREFs of ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802EBD88
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB47C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB8AC (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendMotionDetected(CCrossSlideGestureProvider *this, float x, float y)
{
  unsigned __int64 v3; // rdi
  IGestureClient *v5; // rcx

  v3 = 0LL;
  if ( !this->_fInitialMoveEventFired )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_CrossSlide_InitialTileMove);
    this->_fInitialMoveEventFired = 1;
  }
  if ( this->_rgClients._celem )
  {
    do
    {
      v5 = this->_rgClients._parray[v3];
      ((void (__fastcall *)(IGestureClient *))v5->MotionDetected)(v5);
      ++v3;
    }
    while ( v3 < this->_rgClients._celem );
  }
}
