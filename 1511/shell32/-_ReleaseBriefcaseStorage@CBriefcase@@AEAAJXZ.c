/*
 * XREFs of ?_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ @ 0x1802F9ACC
 * Callers:
 *     ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1802F7BE8 (--_GCBriefcasePropertyStore@@AEAAPEAXI@Z.c)
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802F82E0 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802F9340 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBriefcase::_ReleaseBriefcaseStorage(CBriefcase *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 928);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 928));
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 121) + 16LL))(*((_QWORD *)this + 121)) )
    *((_QWORD *)this + 121) = 0LL;
  LeaveCriticalSection(v1);
  return 0LL;
}
