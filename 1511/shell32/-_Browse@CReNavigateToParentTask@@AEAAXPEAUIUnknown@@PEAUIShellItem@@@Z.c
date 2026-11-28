/*
 * XREFs of ?_Browse@CReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180516728
 * Callers:
 *     ?_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ @ 0x180516EE8 (-_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SimpleToRealIDListWithContext @ 0x1804F2310 (SimpleToRealIDListWithContext.c)
 */

void __fastcall CReNavigateToParentTask::_Browse(CReNavigateToParentTask *this, struct IUnknown *a2, IUnknown *a3)
{
  __int64 v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  pv = this;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      if ( (int)SimpleToRealIDListWithContext(v4, 0, ppidl, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
      {
        (*(void (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 524289LL);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
