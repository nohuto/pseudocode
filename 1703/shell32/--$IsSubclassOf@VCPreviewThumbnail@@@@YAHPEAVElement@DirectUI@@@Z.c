/*
 * XREFs of ??$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18000BC3C
 * Callers:
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18000BC0C (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CPreviewThumbnail@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800877B0 (-GetClassInfoW@CPreviewThumbnail@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<CPreviewThumbnail>(CPreviewThumbnail *a1)
{
  __int64 (*v1)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL);
  if ( (char *)v1 == (char *)CPreviewThumbnail::GetClassInfoW )
    ClassInfoW = CPreviewThumbnail::GetClassInfoW(a1);
  else
    ClassInfoW = (struct DirectUI::IClassInfo *)v1();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CPreviewThumbnail::Class);
}
