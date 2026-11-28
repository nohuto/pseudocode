/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x18015A0A8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x18015A100 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9950 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  if ( *((_DWORD *)this + 348) && *((_DWORD *)this + 354) )
    CDefView::_OnStateChange(this, 3u);
  if ( *((_DWORD *)this + 348) && *((_DWORD *)this + 349) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker(this, *((PCSTR *)this + 176), *((_DWORD *)this + 350));
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 328));
}
