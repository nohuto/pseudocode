/*
 * XREFs of ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x1801BF700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 24));
}
