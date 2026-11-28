/*
 * XREFs of ??0CBriefcasePropertyStoreFactory@@AEAA@PEAVCBriefcase@@@Z @ 0x1802F785C
 * Callers:
 *     ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9C0C (-s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CBriefcasePropertyStoreFactory *__fastcall CBriefcasePropertyStoreFactory::CBriefcasePropertyStoreFactory(
        CBriefcasePropertyStoreFactory *this,
        struct CBriefcase *a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CBriefcasePropertyStoreFactory::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
