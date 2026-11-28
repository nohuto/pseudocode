/*
 * XREFs of ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x18040AD20
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803EE568 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

QuickLinkTile *__fastcall QuickLinkTile::`scalar deleting destructor'(QuickLinkTile *this, char a2)
{
  this->__vftable = (QuickLinkTile_vtbl *)QuickLinkTile::`vftable';
  FreeSharingActivationInfo(&this->_sharingActivationInfo);
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
