/*
 * XREFs of ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x18011CB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 72));
}
