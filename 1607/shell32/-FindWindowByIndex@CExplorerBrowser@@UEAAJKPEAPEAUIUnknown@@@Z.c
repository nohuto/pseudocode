/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAPEAUIUnknown@@@Z @ 0x1802E5A50
 * Callers:
 *     ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802E5A80 (-FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(CExplorerBrowser *this, __int64 a2, struct IUnknown **a3)
{
  return QISearch((char *)this - 168, &stru_1805A4210, &GUID_00000000_0000_0000_c000_000000000046, (void **)a3);
}
