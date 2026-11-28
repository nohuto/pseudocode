/*
 * XREFs of ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FD004
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D0A0 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FD3F4 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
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
