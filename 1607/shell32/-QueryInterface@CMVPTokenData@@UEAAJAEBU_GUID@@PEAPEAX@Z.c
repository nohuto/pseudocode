/*
 * XREFs of ?QueryInterface@CMVPTokenData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035D630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::QueryInterface(CMVPTokenData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B0A20, a2, a3);
}
