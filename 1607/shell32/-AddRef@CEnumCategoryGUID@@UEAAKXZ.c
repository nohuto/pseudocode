/*
 * XREFs of ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1801BE5A0
 * Callers:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x1801B41C0 (-AddRef@CUICommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x1801B41D0 (-AddRef@CUICommand@@WCI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x1801B41E0 (-AddRef@CUICommand@@WDA@EAAKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x1801B62C0 (-AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x1801BCC00 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::AddRef(CEnumCategoryGUID *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
