/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803BF5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(
        CExplorerBrowser *this,
        __int64 a2,
        struct _GUID *a3,
        struct IUnknown **a4)
{
  return CExplorerBrowser::FindWindowByIndex((CExplorerBrowser *)((char *)this - 8), a2, a4);
}
