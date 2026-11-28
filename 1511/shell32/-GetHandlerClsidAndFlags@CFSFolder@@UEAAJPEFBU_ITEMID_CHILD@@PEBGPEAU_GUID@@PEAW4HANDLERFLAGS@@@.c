/*
 * XREFs of ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180420710
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18046037C (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetHandlerClsidAndFlags(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        enum HANDLERFLAGS *a5)
{
  int v7; // ebp
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v10; // rcx
  const struct IDFOLDER *v11; // rax
  _BYTE v13[1184]; // [rsp+20h] [rbp-4D8h] BYREF

  v7 = (int)a3;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v11 = (const struct IDFOLDER *)CFSFolder::_IsValidID(v10, ID);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v13,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v11);
  LODWORD(this) = CFileSysItemString::GetHandlerClsidAndFlags((CFileSysItemString *)v13, v7, a4, a5);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v13);
  return (unsigned int)this;
}
