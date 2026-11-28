/*
 * XREFs of ?_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x180430C2C
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1804314D4 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CConflictResolutionDlg::_CompareSizes(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v3; // rdx
  char v5; // si
  int v6; // eax

  v3 = *((_QWORD *)this + 44);
  v5 = 0;
  if ( v3 )
  {
    if ( *(_WORD *)(a2 + 208) )
    {
      v6 = PropVariantCompareEx(
             (const PROPVARIANT *const)(a2 + 208),
             (const PROPVARIANT *const)(v3 + 208),
             PVCU_DEFAULT,
             0);
      if ( v6 )
      {
        v5 = 1;
        if ( v6 > 0 )
          *((_QWORD *)this + 44) = a2;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 44) = a2 & -(__int64)(*(_WORD *)(a2 + 208) != 0);
  }
  return v5;
}
