/*
 * XREFs of IsFolderTreeVisible @ 0x180505B34
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1805167E8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     IsNavPaneVisible @ 0x180505BC8 (IsNavPaneVisible.c)
 */

__int64 __fastcall IsFolderTreeVisible(IUnknown *punk)
{
  unsigned int v2; // esi
  BOOL v4; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v2 = IsNavPaneVisible(punk);
  if ( v2
    && IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &v4, 0);
    v2 = !v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
