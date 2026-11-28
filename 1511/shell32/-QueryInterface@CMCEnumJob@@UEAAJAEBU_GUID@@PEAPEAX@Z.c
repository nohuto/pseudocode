/*
 * XREFs of ?QueryInterface@CMCEnumJob@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804826E0
 * Callers:
 *     ?QueryInterface@CMCEnumJob@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181870 (-QueryInterface@CMCEnumJob@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMCEnumJob::QueryInterface(CMCEnumJob *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 32, (LPCQITAB)&off_18069C810, a2, a3);
}
