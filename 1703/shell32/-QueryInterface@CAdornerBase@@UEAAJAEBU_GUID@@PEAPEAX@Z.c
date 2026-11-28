/*
 * XREFs of ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008F160
 * Callers:
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008EE14 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18008F4D8 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1803CF2AC (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAdornerBase::QueryInterface(CAdornerBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAdornerBase::QueryInterface'::`2'::qit, a2, a3);
}
