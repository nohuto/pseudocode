/*
 * XREFs of ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D824
 * Callers:
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18001E290 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18001E2E8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18001E780 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18001EB48 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1804027D0 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180409670 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1804098A0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsReadingPaneVisible(struct IUnknown *a1)
{
  unsigned int v1; // esi
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef(ppvOut, L"ReadingPaneSizer_Visible", &v3, 0LL);
    v1 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
