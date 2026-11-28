/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023B0D4
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x1800DC634 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800AA948 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18018B76C (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1801968FC (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180239DB4 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180239F18 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  int ShouldAllowAccessToStorageLocation; // ebx
  __int64 v10; // rdx
  NamespaceRestrictionHelper *v11; // rcx
  struct _GUID v12; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, a2, &v12) < 0 )
  {
    if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem(this, (IUnknown *)a2, &v12) < 0 )
    {
      ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
                                             v11,
                                             a2,
                                             a3,
                                             a4);
      if ( ShouldAllowAccessToStorageLocation >= 0 )
        return 0LL;
      v10 = 410LL;
    }
    else
    {
      ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                             this,
                                             &v12,
                                             a3,
                                             a4);
      if ( ShouldAllowAccessToStorageLocation >= 0 )
        return 0LL;
      v10 = 405LL;
    }
  }
  else
  {
    ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(this, &v12, a3, a4);
    if ( ShouldAllowAccessToStorageLocation >= 0 )
      return 0LL;
    v10 = 399LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToStorageLocation);
  return (unsigned int)ShouldAllowAccessToStorageLocation;
}
