/*
 * XREFs of ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x180372874
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180371500 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803729A8 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 *     ?_OnSwitch@CTransferConfirmation@@AEAAXXZ @ 0x180372B44 (-_OnSwitch@CTransferConfirmation@@AEAAXXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_OnCommand(CTransferConfirmation *this, int a2, int a3, HWND a4)
{
  int v4; // edi
  INT_PTR v5; // rsi
  __int64 v8; // rcx

  v4 = 0;
  v5 = a3;
  switch ( a3 )
  {
    case 1:
      *((_DWORD *)this + 30) = 3;
      goto LABEL_21;
    case 2:
      *((_DWORD *)this + 30) = 4;
      goto LABEL_21;
    case 4:
      if ( *((_DWORD *)this + 100) )
      {
        v8 = *((_QWORD *)this + 49);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
        *((_DWORD *)this + 30) = 8;
      }
      else
      {
        *((_DWORD *)this + 31) = 0;
        *((_DWORD *)this + 30) = 2;
      }
      goto LABEL_21;
    case 6:
      *((_DWORD *)this + 30) = 0;
      goto LABEL_21;
    case 7:
      *((_DWORD *)this + 30) = 1;
      goto LABEL_21;
    case 100:
      *((_DWORD *)this + 30) = 7;
LABEL_21:
      v4 = 1;
      break;
    case 1001:
      CTransferConfirmation::_OnLaunchDiskCleanup(this);
      break;
    case 16911:
      CTransferConfirmation::_OnSwitch(this);
      break;
  }
  if ( !a2 && (_DWORD)v5 == 16663 )
    *((_DWORD *)this + 31) = SendDlgItemMessageW(*((HWND *)this + 2), 16663, 0xF0u, 0LL, 0LL) == 1;
  if ( !v4 )
    return 0LL;
  EndDialog(*((HWND *)this + 2), v5);
  return 1LL;
}
