/*
 * XREFs of ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1801C6E78
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801C80C0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1802F0E40 (-SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F1E48 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F2B88 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4400 (-_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 *     ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x1803FB02C (-StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180400E8C (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180437410 (-_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ParseDisplayNameChild(
        struct IShellFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 result; // rax
  struct _ITEMID_CHILD *v7; // [rsp+40h] [rbp-18h] BYREF

  *a6 = 0LL;
  result = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))a1->lpVtbl->ParseDisplayName)(
             a1,
             a2,
             a3,
             a4,
             0LL,
             &v7,
             0LL);
  if ( (int)result >= 0 )
    *a6 = v7;
  return result;
}
