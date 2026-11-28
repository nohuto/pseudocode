/*
 * XREFs of SHInvokeCommandOnItem @ 0x1804F89C4
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _InvokeCommandOnChildIDs @ 0x1804F8E74 (_InvokeCommandOnChildIDs.c)
 */

__int64 __fastcall SHInvokeCommandOnItem(
        LPCWSTR pszPath,
        DWORD dwAttrb,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 a4,
        LPVOID pv)
{
  int ParentAndChildIDListFromItem; // esi
  int v9; // [rsp+30h] [rbp-38h]
  _QWORD v10[3]; // [rsp+50h] [rbp-18h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a3,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   v10,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = InvokeCommandOnChildIDs(pszPath, dwAttrb, 1, 0x100000, v9, 0LL);
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
