/*
 * XREFs of ?LoadHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIUnknown@@KPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@5PEAPEAX@Z @ 0x18043C890
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
        const struct _GUID *a9,
        void **a10)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v14; // rcx
  const struct _HIDDENITEMID *v15; // r8
  const struct IDFOLDER *v16; // rax
  unsigned int Handler; // ebx
  IUnknown *v20[70]; // [rsp+50h] [rbp-4E8h] BYREF
  IUnknown *ppunk; // [rsp+280h] [rbp-2B8h] BYREF

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v16 = CFSFolder::_IsValidID(v14, ID, v15);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v20,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v16);
  IUnknown_Set(&ppunk, a3);
  Handler = CFileSysItemString::LoadHandler(v20, a4, a5, a6, a7, a8, a9, a10);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v20);
  return Handler;
}
