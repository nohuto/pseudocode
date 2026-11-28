/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B0BF0
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AF94C (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181620 (-QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181630 (-QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(CRecycleBinBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805FF830, a2, a3);
}
