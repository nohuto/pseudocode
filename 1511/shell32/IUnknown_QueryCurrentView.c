/*
 * XREFs of IUnknown_QueryCurrentView @ 0x18006B004
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006A3F0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802710B0 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B149C (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804B5CB0 (-GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B6240 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B6370 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x1804B71A8 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ.c)
 *     sub_1804D2178 @ 0x1804D2178 (sub_1804D2178.c)
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1804F7D48 (-_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z.c)
 *     SHGetContextMenuOfSelection @ 0x1804F81A0 (SHGetContextMenuOfSelection.c)
 *     SHGetItemArrayOfSelection @ 0x1804F82A4 (SHGetItemArrayOfSelection.c)
 * Callees:
 *     IUnknown_QueryShellBrowser @ 0x18006A010 (IUnknown_QueryShellBrowser.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_QueryCurrentView(IUnknown *punk, IID *riid, void **ppvOut)
{
  HRESULT Service; // esi
  void *ppvOuta; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  Service = IUnknown_QueryService(punk, &IID_IFolderView, riid, ppvOut);
  if ( Service < 0 )
  {
    Service = IUnknown_QueryShellBrowser(punk, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOuta);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOuta + 120LL))(ppvOuta, &v9);
      if ( Service >= 0 )
      {
        Service = (**(__int64 (__fastcall ***)(__int64, IID *, void **))v9)(v9, riid, ppvOut);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOuta + 16LL))(ppvOuta);
    }
  }
  return (unsigned int)Service;
}
