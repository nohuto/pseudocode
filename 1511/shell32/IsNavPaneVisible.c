/*
 * XREFs of IsNavPaneVisible @ 0x180505BC8
 * Callers:
 *     IsFolderTreeVisible @ 0x180505B34 (IsFolderTreeVisible.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     CanShowPaneAux @ 0x1801175A0 (CanShowPaneAux.c)
 */

__int64 __fastcall IsNavPaneVisible(IUnknown *punk)
{
  unsigned int v2; // ebx
  GUID v4; // [rsp+30h] [rbp-18h] BYREF
  BOOL v5; // [rsp+58h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  v4 = EP_NavPane;
  v2 = 0;
  if ( (int)CanShowPaneAux(L"PageSpaceControlSizer_Visible", &GUID_NULL, (__int128 *)&v4) >= 0
    && ((unsigned __int8)ppvOut & 2) == 0 )
  {
    v5 = 1;
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &v5, 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    return v5;
  }
  return v2;
}
