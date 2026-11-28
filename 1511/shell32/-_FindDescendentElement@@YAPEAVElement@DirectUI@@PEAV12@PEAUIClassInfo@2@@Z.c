/*
 * XREFs of ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057445C
 * Callers:
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1804070DC (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 *     ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805744F0 (-_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805744F0 (-_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _FindDescendentElement(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(v5, a2) )
      return a1;
    else
      return _WalkChildElements(a1, a2);
  }
  return (struct DirectUI::Element *)v2;
}
