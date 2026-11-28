/*
 * XREFs of ??0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z @ 0x18049D924
 * Callers:
 *     ?EnumElements@CFSFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x18041F010 (-EnumElements@CFSFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFSFolderEnumSTATSTG *__fastcall CFSFolderEnumSTATSTG::CFSFolderEnumSTATSTG(
        CFSFolderEnumSTATSTG *this,
        struct CFSFolder *a2)
{
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 69) = 0LL;
  *(_QWORD *)this = &CFSFolderEnumSTATSTG::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct CFSFolder *))(*(_QWORD *)a2 + 8LL))(a2);
  CFSFolder::_GetPath(*((CFSFolder **)this + 2), (unsigned __int16 *)this + 14);
  return this;
}
