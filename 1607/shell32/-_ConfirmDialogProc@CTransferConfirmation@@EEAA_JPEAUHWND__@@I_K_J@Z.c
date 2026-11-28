/*
 * XREFs of ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804007D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180251BE0 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     QueryCancelAutoPlayMsg @ 0x1802A294C (QueryCancelAutoPlayMsg.c)
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x180401D80 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x180401F34 (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 *     ?_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x180401FE4 (-_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z @ 0x1804020C4 (-_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z.c)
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
      return CTransferConfirmation::_OnInitDialog((CTransferConfirmation *)((char *)this - 8), a2);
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
