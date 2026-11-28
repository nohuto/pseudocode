/*
 * XREFs of ?LoadHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIUnknown@@KPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@5PEAPEAX@Z @ 0x180422070
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 */

__int64 __fastcall CFSFolder::LoadHandler(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        struct IUnknown *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        struct IBindCtx *a6,
        struct IOplockProvider *a7,
        const struct _GUID *a8,
        struct _GUID *a9,
        void **a10)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v14; // rcx
  const struct IDFOLDER *v15; // rax
  unsigned int Handler; // ebx
  IUnknown *v19[70]; // [rsp+50h] [rbp-4E8h] BYREF
  IUnknown *ppunk; // [rsp+280h] [rbp-2B8h] BYREF

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v15 = (const struct IDFOLDER *)CFSFolder::_IsValidID(v14, ID);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v19,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v15);
  IUnknown_Set(&ppunk, a3);
  Handler = CFileSysItemString::LoadHandler(v19, a4, a5, a6, a7, a8, a9, a10);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
  return Handler;
}
