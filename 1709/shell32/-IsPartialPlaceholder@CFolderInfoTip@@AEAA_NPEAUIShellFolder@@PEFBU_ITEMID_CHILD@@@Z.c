/*
 * XREFs of ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033BE54
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033B9C0 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180017CC8 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     SHCreateItemWithParent @ 0x1800324D0 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall CFolderInfoTip::IsPartialPlaceholder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  bool v3; // si
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppvItem) >= 0 )
    v3 = IShellItem_ArePlaceholderFlagsClear(
           ppvItem,
           PS_FULL_PRIMARY_STREAM_AVAILABLE|PS_MARKED_FOR_OFFLINE_AVAILABILITY);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  return v3;
}
