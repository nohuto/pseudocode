/*
 * XREFs of ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x1801BECD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 16));
}
