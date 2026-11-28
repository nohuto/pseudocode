/*
 * XREFs of ?QueryInterface@CDropSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180217710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDropSource::QueryInterface(CDropSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180527EC0, a2, a3);
}
