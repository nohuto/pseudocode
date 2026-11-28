/*
 * XREFs of ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18034FD60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x180350314 (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::GetState(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  *a4 = 1;
  if ( *((_QWORD *)this + 9) )
    return CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
             (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 16),
             a2,
             a3,
             a4,
             0LL);
  else
    return 2147549183LL;
}
