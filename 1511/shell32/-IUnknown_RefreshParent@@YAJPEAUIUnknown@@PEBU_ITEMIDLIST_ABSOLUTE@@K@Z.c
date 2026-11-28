/*
 * XREFs of ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180554CCC
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180557670 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805577B0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180557B2C (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180559690 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_RefreshParent(struct IUnknown *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  HRESULT v5; // ebp
  ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rsi
  void *ppvOut; // [rsp+20h] [rbp-98h] BYREF
  int v10[12]; // [rsp+30h] [rbp-88h] BYREF
  ITEMIDLIST *v11; // [rsp+60h] [rbp-58h]
  LPITEMIDLIST ID; // [rsp+68h] [rbp-50h]

  v5 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_SMenuBandParent,
         &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = ILClone(a2);
    v7 = v6;
    if ( v6 )
    {
      ILRemoveLastID(v6);
      v10[0] = 1;
      v11 = v7;
      ID = ILFindLastID(a2);
      v5 = (*(__int64 (__fastcall **)(void *, int *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v10, a3);
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
