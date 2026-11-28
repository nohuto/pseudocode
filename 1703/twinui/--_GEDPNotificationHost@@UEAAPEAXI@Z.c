/*
 * XREFs of ??_GEDPNotificationHost@@UEAAPEAXI@Z @ 0x1803D66A4
 * Callers:
 *     ??_EEDPNotificationHost@@WCA@EAAPEAXI@Z @ 0x1801367A0 (--_EEDPNotificationHost@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1803D63E4 (--1EDPNotificationHost@@UEAA@XZ.c)
 */

EDPNotificationHost *__fastcall EDPNotificationHost::`scalar deleting destructor'(EDPNotificationHost *this, char a2)
{
  EDPNotificationHost::~EDPNotificationHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
