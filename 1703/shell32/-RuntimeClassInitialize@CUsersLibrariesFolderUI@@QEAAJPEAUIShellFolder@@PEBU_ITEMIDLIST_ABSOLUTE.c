/*
 * XREFs of ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180273264
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180272B60 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::RuntimeClassInitialize(
        CUsersLibrariesFolderUI *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  unsigned int v6; // esi
  struct _ITEMIDLIST_RELATIVE *v7; // rdi
  struct _ITEMIDLIST_RELATIVE *v8; // rcx
  struct _ITEMIDLIST_RELATIVE **v10; // [rsp+20h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct IShellFolder **)this + 2) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
    v13 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  v11 = 0LL;
  v10 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 24);
  v12 = 1;
  v6 = SHILClone(a3, &v11);
  if ( v12 )
  {
    v7 = v11;
    v8 = *v10;
    if ( v11 != *v10 )
    {
      if ( v8 )
        CoTaskMemFree(v8);
      *v10 = v7;
    }
  }
  return v6;
}
