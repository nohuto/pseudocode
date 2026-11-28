/*
 * XREFs of ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z @ 0x1804020C4
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804007D0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransferConfirmation::_OnTimer(CTransferConfirmation *this, HWND a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 12);
  if ( v4 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    *((_DWORD *)this + 30) = 2;
    EndDialog(a2, 4LL);
  }
  return 0LL;
}
