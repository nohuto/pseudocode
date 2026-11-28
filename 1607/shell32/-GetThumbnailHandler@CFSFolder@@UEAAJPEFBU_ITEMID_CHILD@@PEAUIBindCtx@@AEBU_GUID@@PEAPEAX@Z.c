/*
 * XREFs of ?GetThumbnailHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801720D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CFSFolder::GetThumbnailHandler(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v9; // [rsp+40h] [rbp-38h] BYREF

  v9 = a2;
  *a5 = 0LL;
  if ( CFSFolder::_IsValidID(this, a2, (const struct _HIDDENITEMID *)a3) )
    return CFSFolder::_BindHandler((CFSFolder *)((char *)this - 184), 0LL, 1u, &v9, a3, a4, a5);
  else
    return -2147024809;
}
