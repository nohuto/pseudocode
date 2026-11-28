/*
 * XREFs of ??0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z @ 0x1804A4F64
 * Callers:
 *     ?EnumElements@CFSFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180439E80 (-EnumElements@CFSFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CFSFolderEnumSTATSTG *__fastcall CFSFolderEnumSTATSTG::CFSFolderEnumSTATSTG(
        CFSFolderEnumSTATSTG *this,
        struct CFSFolder *a2)
{
  __int64 v3; // rcx

  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = &CFSFolderEnumSTATSTG::`vftable';
  *((_DWORD *)this + 2) = 1;
  memset_0((char *)this + 28, 0, 0x208uLL);
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 69) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  CFSFolder::_GetPath(*((CFSFolder **)this + 2), (unsigned __int16 *)this + 14);
  return this;
}
