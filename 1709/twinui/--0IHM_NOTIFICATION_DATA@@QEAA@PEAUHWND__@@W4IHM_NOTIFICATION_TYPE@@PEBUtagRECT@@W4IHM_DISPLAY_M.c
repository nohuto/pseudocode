/*
 * XREFs of ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A7C28
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802A7F40 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(
        IHM_NOTIFICATION_DATA *this,
        HWND__ *hwnd,
        IHM_NOTIFICATION_TYPE type,
        const tagRECT *prcIHMPos,
        IHM_DISPLAY_MODE eMode)
{
  struct tagRECT *p_rcIHMPos; // rcx

  this->eIhmMode = eMode;
  this->hwndToNotify = hwnd;
  this->notificationType = type;
  p_rcIHMPos = &this->rcIHMPos;
  if ( prcIHMPos )
    CopyRect(p_rcIHMPos, prcIHMPos);
  else
    SetRectEmpty(p_rcIHMPos);
}
