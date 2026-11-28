/*
 * XREFs of ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802F0DD0
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F4F70 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMergedFldrContextMenu@@QEAA@PEAUHWND__@@PEAUIContextMenu@@1@Z @ 0x1802F0590 (--0CMergedFldrContextMenu@@QEAA@PEAUHWND__@@PEAUIContextMenu@@1@Z.c)
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1802F2DD0 (-Release@CMergedFldrContextMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CMergedFldrContextMenu_CreateInstance(
        HWND a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        IID *riid,
        void **ppv)
{
  unsigned int v9; // edi
  CMergedFldrContextMenu *v10; // rax
  CMergedFldrContextMenu *v11; // rbx

  v9 = -2147024882;
  v10 = (CMergedFldrContextMenu *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v10 )
    v11 = CMergedFldrContextMenu::CMergedFldrContextMenu(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = QISearch(v11, &`CMergedFldrContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    CMergedFldrContextMenu::Release(v11);
  }
  return v9;
}
