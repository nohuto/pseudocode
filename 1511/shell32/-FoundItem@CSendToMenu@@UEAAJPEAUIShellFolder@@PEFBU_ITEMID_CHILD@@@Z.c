/*
 * XREFs of ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AAE50
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AAE30 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1804ABA10 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x1804ABD5C (-_ContinueWalk@CSendToMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CSendToMenu::FoundItem(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  CSendToMenu *v3; // rbx
  HRESULT v4; // esi
  const ITEMIDLIST *v5; // r8
  IShellFolder *v6; // r10
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CSendToMenu *)((char *)this - 40);
  v4 = CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 40));
  if ( v4 >= 0 )
  {
    v4 = SHCreateItemWithParent(0LL, v6, v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)SecuritySet);
    if ( v4 >= 0 )
    {
      CSendToMenu::_AddSendToItem(v3, *(struct IShellItem2 **)SecuritySet);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)v4;
}
