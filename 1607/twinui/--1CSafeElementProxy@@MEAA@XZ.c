/*
 * XREFs of ??1CSafeElementProxy@@MEAA@XZ @ 0x1804C9394
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1804C93B8 (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1804C9530 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1804CD454 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1805B5280 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementProxy::~CSafeElementProxy(CSafeElementProxy *this)
{
  _QWORD *v1; // rcx

  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  v1 = (_QWORD *)((char *)this + 8);
  *v1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v1);
}
