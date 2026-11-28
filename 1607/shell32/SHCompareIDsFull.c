/*
 * XREFs of SHCompareIDsFull @ 0x1800E0FB0
 * Callers:
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x1803DACD4 (-DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCompareIDsFull(
        __int64 a1,
        struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE *a3,
        int *a4)
{
  int v8; // ebx
  struct IShellFolder *v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&v10);
  v8 = STORAGE_SHGetDesktopFolderWorker(&v10);
  if ( v8 >= 0 )
    v8 = SHCompareIDs(v10, a1, a2, a3, a4);
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&v10);
  return (unsigned int)v8;
}
