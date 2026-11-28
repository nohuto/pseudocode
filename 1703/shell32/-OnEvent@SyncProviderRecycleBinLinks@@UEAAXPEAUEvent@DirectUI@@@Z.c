/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SyncProviderRecycleBinLinks::OnEvent(SyncProviderRecycleBinLinks *this, struct DirectUI::Event *a2)
{
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
