/*
 * XREFs of GetLayoutDefinition @ 0x1800BDBDC
 * Callers:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800BDB30 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?RefreshViewFrame@CExplorerBrowser@@UEAAJXZ @ 0x18012D420 (-RefreshViewFrame@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     GetLayoutDefinitionFromItem @ 0x1800BDC64 (GetLayoutDefinitionFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 */

__int64 __fastcall GetLayoutDefinition(unsigned int a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT LayoutDefinitionFromItem; // esi
  void *v9; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  LayoutDefinitionFromItem = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9);
  if ( LayoutDefinitionFromItem >= 0 )
  {
    LayoutDefinitionFromItem = GetLayoutDefinitionFromItem(a1, v9, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)LayoutDefinitionFromItem;
}
