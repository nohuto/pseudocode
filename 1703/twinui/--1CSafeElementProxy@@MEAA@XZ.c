/*
 * XREFs of ??1CSafeElementProxy@@MEAA@XZ @ 0x1803E1804
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1803E1824 (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1803E1A00 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803E56AC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1804ED3C0 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementProxy::~CSafeElementProxy(CSafeElementProxy *this)
{
  CSafeElementPtr<SettingsUI> *p_speAttached; // rcx

  this->__vftable = (CSafeElementProxy_vtbl *)CSafeElementProxy::`vftable';
  p_speAttached = (CSafeElementPtr<SettingsUI> *)&this->_speAttached;
  p_speAttached->__vftable = (CSafeElementPtr<SettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign(p_speAttached);
}
