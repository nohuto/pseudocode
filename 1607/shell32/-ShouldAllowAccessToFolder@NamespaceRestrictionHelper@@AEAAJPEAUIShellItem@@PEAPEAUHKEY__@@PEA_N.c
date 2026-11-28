/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7478
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x18013DA34 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180052C2C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802E5F34 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802E6074 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7568 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7710 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  int ShouldAllowAccessToStorageLocation; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  NamespaceRestrictionHelper *v12; // rcx
  struct _GUID v13; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch((LPVOID *)this, a2, &v13) < 0 )
  {
    if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem((LPVOID *)this, (IUnknown *)a2, &v13) < 0 )
    {
      ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
                                             v12,
                                             a2,
                                             a3,
                                             a4);
      v10 = ShouldAllowAccessToStorageLocation;
      if ( ShouldAllowAccessToStorageLocation >= 0 )
        return 0LL;
      v11 = 356LL;
    }
    else
    {
      ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                             this,
                                             &v13,
                                             a3,
                                             a4);
      v10 = ShouldAllowAccessToStorageLocation;
      if ( ShouldAllowAccessToStorageLocation >= 0 )
        return 0LL;
      v11 = 351LL;
    }
  }
  else
  {
    ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(this, &v13, a3, a4);
    v10 = ShouldAllowAccessToStorageLocation;
    if ( ShouldAllowAccessToStorageLocation >= 0 )
      return 0LL;
    v11 = 345LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToStorageLocation);
  return v10;
}
