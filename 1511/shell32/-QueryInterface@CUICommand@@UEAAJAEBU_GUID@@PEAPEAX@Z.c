/*
 * XREFs of ?QueryInterface@CUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D150
 * Callers:
 *     ?QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176530 (-QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176540 (-QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176550 (-QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(CUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 8, &stru_180610570, a2, a3);
}
