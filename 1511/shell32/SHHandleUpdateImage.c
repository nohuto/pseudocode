/*
 * XREFs of SHHandleUpdateImage @ 0x180287C80
 * Callers:
 *     _IconEvent @ 0x1800C91E0 (_IconEvent.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180549B24 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18055A430 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     LookupBackIconIndex @ 0x1800B6134 (LookupBackIconIndex.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __stdcall SHHandleUpdateImage(LPCITEMIDLIST pidlExtra)
{
  int v3; // edi
  unsigned int v4; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !pidlExtra )
    return -1;
  if ( *(_DWORD *)pidlExtra[4].mkid.abID == GetCurrentProcessId() )
    return *(_DWORD *)&pidlExtra[2].mkid.cb;
  v3 = *(_DWORD *)pidlExtra->mkid.abID;
  v4 = *(_DWORD *)((char *)&pidlExtra[3].mkid.cb + 1);
  ualstrcpynW(v5, &pidlExtra[6], 260LL);
  return LookupBackIconIndex(v5, v3, v4);
}
