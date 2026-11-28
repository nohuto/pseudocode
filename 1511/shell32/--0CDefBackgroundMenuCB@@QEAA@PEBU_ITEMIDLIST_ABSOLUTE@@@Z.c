/*
 * XREFs of ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180250544
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216A80 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802508B8 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ILClone @ 0x180111E10 (ILClone.c)
 */

CDefBackgroundMenuCB *__fastcall CDefBackgroundMenuCB::CDefBackgroundMenuCB(
        CDefBackgroundMenuCB *this,
        const ITEMIDLIST *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDefBackgroundMenuCB::`vftable';
  *((_QWORD *)this + 2) = ILClone(a2);
  return this;
}
