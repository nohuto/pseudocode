/*
 * XREFs of ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x1801BF730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 48));
}
