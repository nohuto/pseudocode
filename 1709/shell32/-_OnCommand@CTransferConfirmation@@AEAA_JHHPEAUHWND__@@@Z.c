/*
 * XREFs of ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x180370BB4
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18036F840 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x180370D40 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 *     ?_OnSwitch@CTransferConfirmation@@AEAAXXZ @ 0x180370EDC (-_OnSwitch@CTransferConfirmation@@AEAAXXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_OnCommand(CTransferConfirmation *this, __int64 a2, __int64 a3, HWND a4)
{
  int v4; // edi
  INT_PTR v5; // rsi
  int v7; // ebp
  __int64 v8; // rcx
  BOOL v10[10]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  v5 = (int)a3;
  v7 = a2;
  switch ( (_DWORD)a3 )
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
          (*(void (__fastcall **)(__int64, __int64, __int64, HWND))(*(_QWORD *)v8 + 56LL))(v8, a2, a3, a4);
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
    case 0x64:
      *((_DWORD *)this + 30) = 7;
LABEL_21:
      v4 = 1;
      break;
    case 0x3E9:
      CTransferConfirmation::_OnLaunchDiskCleanup(this);
      break;
    case 0x420F:
      CTransferConfirmation::_OnSwitch(this);
      break;
  }
  if ( !v7 )
  {
    if ( (_DWORD)v5 == 16663 )
    {
      *((_DWORD *)this + 31) = SendDlgItemMessageW(*((HWND *)this + 2), 16663, 0xF0u, 0LL, 0LL) == 1;
    }
    else if ( (_DWORD)v5 == 16978 )
    {
      v10[0] = SendDlgItemMessageW(*((HWND *)this + 2), 16978, 0xF0u, 0LL, 0LL) == 1;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
        L"DoNotShowAgain",
        4u,
        (BYTE *)v10,
        4u);
    }
  }
  if ( !v4 )
    return 0LL;
  EndDialog(*((HWND *)this + 2), v5);
  return 1LL;
}
