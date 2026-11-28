/*
 * XREFs of ?SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z @ 0x1803C01A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  return CExplorerBrowser::SaveHistoryEx(this, a2, 0LL);
}
