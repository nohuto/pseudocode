/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x1804B2630
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1804B266C (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ @ 0x1804B2740 (-Destroy@CSettingItemActionWidget@@UEAAXXZ.c)
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ @ 0x1804B28E4 (--1CActionWidget@@MEAA@XZ.c)
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  this->__vftable = (CSettingItemActionWidget_vtbl *)CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
