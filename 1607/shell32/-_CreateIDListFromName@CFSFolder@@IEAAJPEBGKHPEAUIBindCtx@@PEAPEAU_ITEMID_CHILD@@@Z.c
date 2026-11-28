/*
 * XREFs of ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D9E0
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 * Callees:
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628 (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18016D910 (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z @ 0x18019109C (-SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_CreateIDListFromName(
        CFSFolder *this,
        unsigned __int16 *a2,
        int a3,
        unsigned int a4,
        IBindCtx *pbc,
        struct _ITEMID_CHILD **a6)
{
  __int64 result; // rax
  int v8; // eax
  _BYTE v9[624]; // [rsp+40h] [rbp-298h] BYREF

  *a6 = 0LL;
  result = CFSFolder::_FindDataFromName(this, a2, a3, a4, pbc, (struct tagWIN32_FIND_DATA_EX *)v9);
  if ( (int)result >= 0 )
  {
    v8 = SHSkipJunctionBinding(pbc, 0LL);
    return CFSFolder::_CreateIDListWithBindCtx(
             (__int64)this,
             v9,
             0LL,
             0LL,
             (__int64 *)pbc,
             v8 != 0 ? 1 : 7,
             (LPVOID *)a6);
  }
  return result;
}
