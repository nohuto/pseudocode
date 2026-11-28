/*
 * XREFs of ??0CAppSuggestedLocationsFolderEnum@@QEAA@PEAVCAppSuggestedLocationsFolder@@@Z @ 0x1802E1660
 * Callers:
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802E1A70 (-EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum(
        CAppSuggestedLocationsFolderEnum *this,
        struct CAppSuggestedLocationsFolder *a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 7) = a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
