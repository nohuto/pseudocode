/*
 * XREFs of ?UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BB5B0
 * Callers:
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@@Z @ 0x18007D060 (-HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown.c)
 *     ?_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z @ 0x1800BB254 (-_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z.c)
 *     _lambda_2b1d75fb0a2dc79e66aea181b8e1d527_::operator() @ 0x180186EF4 (_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameApplicationPresentation::UpdateSizeConstraints(CFrameApplicationPresentation *this)
{
  return CFrameApplicationPresentation::_AddTaskToQueue<_lambda_4283d24cd011cefa10f50035df6139a0_>(this, (__int64)this);
}
