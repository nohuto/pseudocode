/*
 * XREFs of SHCreateDefaultExtractIcon @ 0x1800C8C80
 * Callers:
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180039B54 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x180147B80 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180216C20 (-GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180217890 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802186C0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180219080 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     SHCreateFileExtractIconW @ 0x180282150 (SHCreateFileExtractIconW.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z @ 0x1804251D4 (-_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8EF0 (-QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800C8FD0 (-Release@CExtractIconBase@@UEAAKXZ.c)
 */

HRESULT __stdcall SHCreateDefaultExtractIcon(const IID *const riid, void **ppv)
{
  CExtractIcon *v4; // rax
  CExtractIcon *v5; // rbx
  HRESULT Interface; // edi

  *ppv = 0LL;
  v4 = (CExtractIcon *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 8) = 0;
    *((_DWORD *)v4 + 4) = 1;
    *(_QWORD *)v4 = &CExtractIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v4 + 1) = &CExtractIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v4 + 3) = &CExtractIcon::`vftable';
    *((_QWORD *)v4 + 5) = 0LL;
    *((_DWORD *)v4 + 12) = -1;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = -1;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_DWORD *)v4 + 20) = -1;
    *((_QWORD *)v4 + 11) = 0LL;
    *((_DWORD *)v4 + 24) = -1;
  }
  else
  {
    v5 = 0LL;
  }
  Interface = -2147024882;
  if ( v5 )
  {
    Interface = CExtractIcon::QueryInterface(v5, (IID *)riid, ppv);
    CExtractIconBase::Release(v5);
  }
  return Interface;
}
