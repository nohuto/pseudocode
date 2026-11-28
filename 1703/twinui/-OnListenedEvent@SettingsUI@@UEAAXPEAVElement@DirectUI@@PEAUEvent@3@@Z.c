/*
 * XREFs of ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E08E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x1803E0C34 (-_RefreshScale@SettingsUI@@AEAAXXZ.c)
 */

void __fastcall SettingsUI::OnListenedEvent(SettingsUI *this, DirectUI::Element *__formal, DirectUI::Event *pEvent)
{
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent && !pEvent->nStage )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==(&pEvent->uidType, &rhs) )
      SettingsUI::_RefreshScale((SettingsUI *)((char *)this - 192));
  }
}
