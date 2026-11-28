/*
 * XREFs of ??0CStartMenuFolderEnumIDList@@QEAA@XZ @ 0x1805A4230
 * Callers:
 *     ??$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Z @ 0x1805A3EE4 (--$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_IT.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CStartMenuFolderEnumIDList *__fastcall CStartMenuFolderEnumIDList::CStartMenuFolderEnumIDList(
        CStartMenuFolderEnumIDList *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CStartMenuFolderEnumIDList *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CStartMenuFolderEnumIDList::`vftable';
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
