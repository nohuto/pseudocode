/*
 * XREFs of ?Initialize@CFSFolderPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x18021D3F8
 * Callers:
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3B4 (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolderPropertyStore::Initialize(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, __int64),
        int a3,
        int a4,
        const ITEMIDLIST *pidl)
{
  unsigned int v9; // ebx
  LPITEMIDLIST v10; // rax

  v9 = -2147024882;
  v10 = ILCloneFirst(pidl);
  *(_QWORD *)(a1 + 40) = v10;
  if ( v10 )
  {
    (**a2)(a2, &GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8, a1 + 32);
    v9 = 0;
    *(_DWORD *)(a1 + 24) = a3;
    *(_DWORD *)(a1 + 28) = a4;
  }
  return v9;
}
