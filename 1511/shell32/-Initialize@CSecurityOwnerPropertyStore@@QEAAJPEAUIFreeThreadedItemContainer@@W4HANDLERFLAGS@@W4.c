/*
 * XREFs of ?Initialize@CSecurityOwnerPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x18049C80C
 * Callers:
 *     ?CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18049BB48 (-CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::Initialize(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const ITEMIDLIST *pidl)
{
  __int64 v7; // rbx
  LPITEMIDLIST v8; // rax
  LPITEMIDLIST v9; // rcx
  LPITEMIDLIST v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 24) = a3;
  if ( *(_QWORD *)(a1 + 32) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = a2;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = ILCloneFirst(pidl);
  v9 = *(LPITEMIDLIST *)(a1 + 40);
  v10 = v8;
  if ( v8 != v9 )
  {
    if ( v9 )
      CoTaskMemFree(v9);
    *(_QWORD *)(a1 + 40) = v10;
  }
  if ( *(_QWORD *)(a1 + 40) )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5E5,
    (__int64)"shell\\shell32\\filefolderprop.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
