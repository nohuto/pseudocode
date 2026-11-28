/*
 * XREFs of ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180415E24
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804160A8 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x180414270 (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x180415348 (-_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x180415418 (-_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z.c)
 *     ?_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x1804154AC (-_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x180415540 (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     FreeConfirmConflictItem @ 0x180416BC4 (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitItems(struct DirectUI::Element **this)
{
  char v2; // r15
  char v3; // r12
  unsigned int *v4; // r14
  int v5; // ebx
  unsigned int v6; // ebp
  struct CItemTile *v8; // [rsp+30h] [rbp-68h] BYREF
  struct CONFIRM_CONFLICT_ITEM v9; // [rsp+38h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  CConflictResolutionDlg::_CheckForDeletedItem((CConflictResolutionDlg *)this);
  v4 = (unsigned int *)(this + 42);
  v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, char *))(*(_QWORD *)this[46] + 24LL))(
         this[46],
         (char *)this + 336);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( *v4 )
    {
      do
      {
        v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)this[46] + 32LL))(
               this[46],
               v6,
               &v9);
        if ( v5 >= 0 )
        {
          v5 = CConflictResolutionDlg::_CreateAndAddItem((CConflictResolutionDlg *)this, v6, &v9, this[34], &v8);
          if ( v5 >= 0 )
          {
            if ( CConflictResolutionDlg::_CompareDates((CConflictResolutionDlg *)this, (unsigned __int64)v8) )
              v2 = 1;
            if ( CConflictResolutionDlg::_CompareSizes((CConflictResolutionDlg *)this, (unsigned __int64)v8) )
              v3 = 1;
          }
          FreeConfirmConflictItem(&v9);
        }
        ++v6;
      }
      while ( v6 < *v4 );
      if ( v2 )
        CItemTile::AppendTag(this[43], L"tileDate", 0x428Eu);
      if ( v3 )
        CItemTile::AppendTag(this[44], L"tileSize", 0x428Du);
    }
  }
  if ( *v4 > 2 )
    DirectUI::Element::SetHeight(this[41], 220);
  return (unsigned int)v5;
}
