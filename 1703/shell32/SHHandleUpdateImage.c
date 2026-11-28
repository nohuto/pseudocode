/*
 * XREFs of SHHandleUpdateImage @ 0x18023D1F0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18049C4E0 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1804AB9D0 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     LookupBackIconIndex @ 0x180097738 (LookupBackIconIndex.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int __stdcall SHHandleUpdateImage(LPCITEMIDLIST pidlExtra)
{
  int v3; // edi
  int v4; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !pidlExtra )
    return -1;
  if ( *(_DWORD *)pidlExtra[4].mkid.abID == GetCurrentProcessId() )
    return *(_DWORD *)&pidlExtra[2].mkid.cb;
  v3 = *(_DWORD *)pidlExtra->mkid.abID;
  v4 = *(_DWORD *)((char *)&pidlExtra[3].mkid.cb + 1);
  ualstrcpynW(v5, &pidlExtra[6]);
  return LookupBackIconIndex(v5, v3, v4);
}
