/*
 * XREFs of ?GetThumbnailHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180421700
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802199C8 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CFSFolder::GetThumbnailHandler(
        struct _ITEMIDLIST_ABSOLUTE **this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v9; // [rsp+40h] [rbp-38h] BYREF

  v9 = a2;
  *a5 = 0LL;
  if ( CFSFolder::_IsValidID((CFSFolder *)this, a2) )
    return CFSFolder::_BindHandler(this - 23, 0LL, 1u, &v9, a3, a4, a5);
  else
    return 2147942487LL;
}
