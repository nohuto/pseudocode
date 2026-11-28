/*
 * XREFs of ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180273148
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180272B60 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 *     UsersLibrariesFolderUI_CreateInstance @ 0x180273BA0 (UsersLibrariesFolderUI_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemResources@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180273210 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellItemResources@@VNil@Details@WRL@Microsoft@@@Deta.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemResources,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
