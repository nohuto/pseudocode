/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026E3A0
 * Callers:
 *     ?QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2910 (-QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEraseEventHandler::QueryInterface(CEraseEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D4FD0, a2, a3);
}
