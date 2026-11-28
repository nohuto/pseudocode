/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801D3A5C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801C6580 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18003ED7C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  if ( *((_DWORD *)this + 348) && *((_DWORD *)this + 354) )
    CDefView::_OnStateChange(this, 3u);
  if ( *((_DWORD *)this + 348) && *((_DWORD *)this + 349) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker(
      (IUnknown ***)this,
      *((const char **)this + 176),
      *((_DWORD *)this + 350));
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 328));
}
