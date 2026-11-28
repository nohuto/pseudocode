/*
 * XREFs of ?_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ @ 0x180516EE8
 * Callers:
 *     ?s_RenavigateToParent@CReNavigateToParentTask@@SAKPEAX@Z @ 0x180517020 (-s_RenavigateToParent@CReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     CompareItems @ 0x1801074EC (CompareItems.c)
 *     ?_Browse@CReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180516728 (-_Browse@CReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180516A70 (-_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLayoutSame@CReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180516CF4 (-_IsLayoutSame@CReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

void __fastcall CReNavigateToParentTask::_RenavigateToParent(LPCITEMIDLIST *this)
{
  CMarshaledInterface *v2; // rcx
  CReNavigateToParentTask *v3; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-10h] BYREF
  int v5; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown *v6; // [rsp+58h] [rbp+28h] BYREF
  void *ppv; // [rsp+60h] [rbp+30h] BYREF
  void *v8; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0LL;
  v2 = (CMarshaledInterface *)(this + 3);
  if ( *(_QWORD *)v2 )
  {
    CMarshaledInterface::_Unmarshal(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v6, 1);
    if ( v6 )
    {
      if ( (int)CReNavigateToParentTask::_GetIDList((CReNavigateToParentTask *)this, v6, (LPITEMIDLIST *)&pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          if ( SHCreateItemFromIDList(this[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8) >= 0 )
          {
            if ( (int)CompareItems((IUnknown *)ppv, (IUnknown *)v8, &v5) >= 0
              && ((v5 & 8) != 0 || (v5 & 2) != 0 && !CReNavigateToParentTask::_IsLayoutSame(v3, v6, (IUnknown *)ppv)) )
            {
              CReNavigateToParentTask::_Browse(v3, v6, (IUnknown *)ppv);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
}
