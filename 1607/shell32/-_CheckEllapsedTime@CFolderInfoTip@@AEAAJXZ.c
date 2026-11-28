/*
 * XREFs of ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x180156B90
 * Callers:
 *     ?LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180157020 (-LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180157040 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderInfoTip::_CheckEllapsedTime(CFolderInfoTip *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( GetTickCount() - *((_DWORD *)this + 20) > 0xBB8 )
    return (unsigned int)-2147418113;
  return v1;
}
