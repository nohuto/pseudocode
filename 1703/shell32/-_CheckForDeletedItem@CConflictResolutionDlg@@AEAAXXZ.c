/*
 * XREFs of ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x1803A388C
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803A4260 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801A720C (FreeConfirmConflictItem.c)
 */

void __fastcall CConflictResolutionDlg::_CheckForDeletedItem(CConflictResolutionDlg *this)
{
  unsigned int i; // ebx
  unsigned int v3; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v4[5]; // [rsp+28h] [rbp-40h] BYREF
  int v5; // [rsp+50h] [rbp-18h]

  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 46) + 24LL))(*((_QWORD *)this + 46), &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 46) + 32LL))(
             *((_QWORD *)this + 46),
             i,
             v4) >= 0 )
      {
        if ( v5 == 2 )
        {
          *((_BYTE *)this + 340) = 1;
          FreeConfirmConflictItem(v4);
          return;
        }
        FreeConfirmConflictItem(v4);
      }
    }
  }
}
