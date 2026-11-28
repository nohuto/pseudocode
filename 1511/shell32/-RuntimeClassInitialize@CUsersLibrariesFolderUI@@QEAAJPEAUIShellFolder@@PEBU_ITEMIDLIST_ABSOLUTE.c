/*
 * XREFs of ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D2138
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D1914 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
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
  CPCSettingsFolder *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct IShellFolder **)this + 2) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
    v13 = (CPCSettingsFolder *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v13);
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
