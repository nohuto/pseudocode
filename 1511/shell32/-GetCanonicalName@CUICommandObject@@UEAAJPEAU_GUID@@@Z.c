/*
 * XREFs of ?GetCanonicalName@CUICommandObject@@UEAAJPEAU_GUID@@@Z @ 0x18026F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommandObject::GetCanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8, a2);
}
