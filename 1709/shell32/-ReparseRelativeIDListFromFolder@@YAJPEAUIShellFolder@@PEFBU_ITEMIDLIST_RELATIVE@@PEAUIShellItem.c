/*
 * XREFs of ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8810
 * Callers:
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x1803F8668 (-ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180400FEC (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8744 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 */

__int64 __fastcall ReparseRelativeIDListFromFolder(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        void **a6)
{
  int Item; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v14[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)v14 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  Item = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)a3 + 24LL))(
           a3,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046);
  v11 = Item;
  if ( Item >= 0 )
  {
    Item = ReparseRelativeIDListAndCreateItem(a1, a2, *(IShellFolder **)v14, a4, (__int64)v14, a6);
    v11 = Item;
    if ( Item >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 469LL;
  }
  else
  {
    v12 = 468LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\ReparseHelpers.h",
    (const char *)(unsigned int)Item);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  return v11;
}
