/*
 * XREFs of ?Initialize@CSecurityOwnerPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804A4B9C
 * Callers:
 *     ?CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A42DC (-CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILCloneFirst @ 0x18005BC50 (ILCloneFirst.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x1804A4EBC (-reset@-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::Initialize(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const ITEMIDLIST *pidl)
{
  __int64 v7; // rcx
  LPITEMIDLIST v8; // rax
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
  wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::reset(a1 + 40, v8);
  if ( *(_QWORD *)(a1 + 40) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5CA,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
