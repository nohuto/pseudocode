/*
 * XREFs of ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x1803DF610
 * Callers:
 *     ??_ECSettingsFlow@@OBA@EAAPEAXI@Z @ 0x180136B40 (--_ECSettingsFlow@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1803DF318 (--1CSettingsFlow@@MEAA@XZ.c)
 */

CSettingsFlow *__fastcall CSettingsFlow::`scalar deleting destructor'(CSettingsFlow *this, char a2)
{
  CSettingsFlow::~CSettingsFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
