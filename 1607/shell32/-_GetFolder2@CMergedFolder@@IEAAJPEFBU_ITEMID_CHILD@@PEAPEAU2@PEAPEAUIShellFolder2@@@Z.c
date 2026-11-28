/*
 * XREFs of ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18038B0C8
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180259050 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x1803873E0 (-GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803874A0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803875F0 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180388050 (-MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x18038A81C (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBE8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::_GetFolder2(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD **a3,
        struct IShellFolder2 **a4)
{
  struct IShellFolder *v7; // rax
  int v8; // edi
  struct IShellFolder *v10; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 )
  {
    if ( (int)CMergedFolder::_FindNamespace(this, 4096, 4096, (__int64)a4, (struct CMergedFldrNamespace **)&v10) >= 0 )
    {
      v7 = v10;
    }
    else
    {
      v7 = (struct IShellFolder *)CMergedFolder::_Namespace(this, 0);
      if ( !v7 )
        return (unsigned int)-2147467259;
    }
    return (*(unsigned int (__fastcall **)(struct IShellFolderVtbl *, GUID *, struct IShellFolder2 **))v7->lpVtbl->QueryInterface)(
             v7->lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a4);
  }
  v8 = CMergedFolder::_NamespaceForItem(this, a2, 0x1000u, 0x1000u, &v10, a3, 0LL, 0);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))v10->lpVtbl->QueryInterface)(
           v10,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           a4);
    if ( v8 < 0 )
    {
      if ( a3 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v8;
}
