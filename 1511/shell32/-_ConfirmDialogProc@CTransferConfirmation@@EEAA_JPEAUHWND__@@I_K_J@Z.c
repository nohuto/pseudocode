/*
 * XREFs of ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB7D0
 * Callers:
 *     <none>
 * Callees:
 *     QueryCancelAutoPlayMsg @ 0x180246204 (QueryCancelAutoPlayMsg.c)
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x1803DCD64 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803DCEA8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x1803DD5F0 (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 *     ?_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1803DD6BC (-_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z @ 0x1803DD7C0 (-_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_ConfirmDialogProc(
        CTransferConfirmation *this,
        HWND a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        struct tagNMHDR *a5)
{
  switch ( (_DWORD)a3 )
  {
    case 0x4E:
      return CTransferConfirmation::_OnNotify((CTransferConfirmation *)((char *)this - 8), a5);
    case 0x110:
      return CTransferConfirmation::_OnInitDialog((CTransferConfirmation *)((char *)this - 8), a2, a3, a4);
    case 0x111:
      return CTransferConfirmation::_OnCommand(
               (CTransferConfirmation *)((char *)this - 8),
               WORD1(a4),
               (unsigned __int16)a4,
               (HWND)(a4 >> 16));
    case 0x113:
      return CTransferConfirmation::_OnTimer((CTransferConfirmation *)((char *)this - 8), a2, a3);
  }
  if ( (_DWORD)a3 == (unsigned int)QueryCancelAutoPlayMsg(a2) )
    return CTransferConfirmation::_OnQueryCancelAutoplay((CTransferConfirmation *)((char *)this - 8), a2);
  return 0LL;
}
