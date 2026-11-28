/*
 * XREFs of ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x180415348
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180415E24 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x180416BC4 (FreeConfirmConflictItem.c)
 */

void __fastcall CConflictResolutionDlg::_CheckForDeletedItem(CConflictResolutionDlg *this)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  unsigned int v4; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  v1 = *((_QWORD *)this + 46);
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 24LL))(v1, &v4) >= 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 46) + 32LL))(
             *((_QWORD *)this + 46),
             i,
             v5) >= 0 )
      {
        if ( v6 == 2 )
        {
          *((_BYTE *)this + 340) = 1;
          FreeConfirmConflictItem(v5);
          return;
        }
        FreeConfirmConflictItem(v5);
      }
    }
  }
}
