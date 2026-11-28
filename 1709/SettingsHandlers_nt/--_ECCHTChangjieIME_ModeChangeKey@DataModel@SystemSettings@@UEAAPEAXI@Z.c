/*
 * XREFs of ??_ECCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2040
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF584 (--1CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey *__fastcall SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey::~CCHTChangjieIME_ModeChangeKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
