/*
 * XREFs of ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x180415418
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180415E24 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CConflictResolutionDlg::_CompareDates(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v3; // rdx
  char v5; // si
  int v6; // eax

  v3 = *((_QWORD *)this + 43);
  v5 = 0;
  if ( v3 )
  {
    if ( *(_WORD *)(a2 + 232) )
    {
      v6 = PropVariantCompareEx(
             (const PROPVARIANT *const)(a2 + 232),
             (const PROPVARIANT *const)(v3 + 232),
             PVCU_DEFAULT,
             0);
      if ( v6 )
      {
        v5 = 1;
        if ( v6 > 0 )
          *((_QWORD *)this + 43) = a2;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 43) = a2 & -(__int64)(*(_WORD *)(a2 + 232) != 0);
  }
  return v5;
}
