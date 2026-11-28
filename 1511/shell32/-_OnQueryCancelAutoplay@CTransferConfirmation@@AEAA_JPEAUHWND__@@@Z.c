/*
 * XREFs of ?_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1803DD6BC
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB7D0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnQueryCancelAutoplay(CTransferConfirmation *this, HWND a2)
{
  __int64 v2; // rsi
  int v5; // eax

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 40LL))(*((_QWORD *)this + 12));
    if ( !v5 )
    {
      SetWindowLongPtrW(a2, 0, 1LL);
      *((_DWORD *)this + 30) = 2;
      EndDialog(a2, 4LL);
      return 1LL;
    }
    if ( v5 == 1 )
    {
      SetWindowLongPtrW(a2, 0, 1LL);
      return 1LL;
    }
  }
  return 0LL;
}
