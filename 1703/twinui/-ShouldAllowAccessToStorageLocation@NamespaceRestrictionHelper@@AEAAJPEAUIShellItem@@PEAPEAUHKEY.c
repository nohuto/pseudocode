/*
 * XREFs of ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B92A0
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B8EF0 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x180127A24 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1803AF3E0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1803B0C30 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        HKEY__ **enumOrNavigateKey,
        bool *shouldAllow)
{
  int DWORD; // eax
  NamespaceRestrictionHelper *v7; // rcx
  unsigned int v8; // r14d
  HRESULT v10; // eax
  HRESULT v11; // r14d
  HRESULT ItemNamespaceCLSID; // eax
  char IsNetworkOrURLItem; // r15
  HRESULT v14; // eax
  HRESULT v15; // r14d
  HRESULT v16; // eax
  HRESULT v17; // esi
  AllowedStorageLocationsFlags allowStorageFlags; // [rsp+20h] [rbp-20h] BYREF
  unsigned int attributes; // [rsp+24h] [rbp-1Ch] BYREF
  _GUID namespaceClsid; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *shouldAllow = 0;
  DWORD = SHRegGetDWORD(*enumOrNavigateKey, 0LL, L"AllowedStorageLocations", (unsigned int *)&allowStorageFlags);
  v8 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x148u,
        "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        DWORD);
      return v8;
    }
    if ( (allowStorageFlags & 4) == 0 )
      goto LABEL_33;
    v10 = folderToCheck->GetAttributes(folderToCheck, 0x2000000u, &attributes);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x14Eu,
        "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        v10);
    if ( v11 )
    {
LABEL_33:
      if ( ((allowStorageFlags & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, folderToCheck))
        && ((allowStorageFlags & 8) == 0 || !IShellItem_IsApp(folderToCheck)) )
      {
        if ( (allowStorageFlags & 0x20) == 0 )
        {
LABEL_21:
          if ( (allowStorageFlags & 1) == 0 )
            return 0LL;
          IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, folderToCheck);
          v14 = folderToCheck->GetAttributes(folderToCheck, 0x2000000u, &attributes);
          v15 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x174u,
              "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
              v14);
          if ( IsNetworkOrURLItem || !v15 )
            return 0LL;
          v16 = folderToCheck->GetAttributes(folderToCheck, 0x40000000u, &attributes);
          v17 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x176u,
              "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
              v16);
          if ( v17 )
            return 0LL;
          goto LABEL_29;
        }
        ItemNamespaceCLSID = GetItemNamespaceCLSID(folderToCheck, &namespaceClsid);
        if ( ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x167u,
            "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
            ItemNamespaceCLSID);
          goto LABEL_21;
        }
        v7 = *(NamespaceRestrictionHelper **)&namespaceClsid.Data1;
        if ( (*(_QWORD *)&namespaceClsid.Data1 != *(_QWORD *)&CLSID_DBFolder.Data1
           || *(_QWORD *)namespaceClsid.Data4 != *(_QWORD *)CLSID_DBFolder.Data4)
          && (*(_QWORD *)&namespaceClsid.Data1 != *(_QWORD *)&CLSID_DBFolderBoth.Data1
           || *(_QWORD *)namespaceClsid.Data4 != *(_QWORD *)CLSID_DBFolderBoth.Data4)
          && (*(_QWORD *)&namespaceClsid.Data1 != *(_QWORD *)&CLSID_SearchFolder.Data1
           || *(_QWORD *)namespaceClsid.Data4 != *(_QWORD *)CLSID_SearchFolder.Data4) )
        {
          goto LABEL_21;
        }
      }
    }
  }
LABEL_29:
  *shouldAllow = 1;
  return 0LL;
}
