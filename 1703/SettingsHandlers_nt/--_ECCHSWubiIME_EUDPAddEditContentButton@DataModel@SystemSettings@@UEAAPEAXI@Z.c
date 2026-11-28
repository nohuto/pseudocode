/*
 * XREFs of ??_ECCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAA@XZ @ 0x180130620 (--1CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::~CCHSWubiIME_EUDPAddEditContentButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
