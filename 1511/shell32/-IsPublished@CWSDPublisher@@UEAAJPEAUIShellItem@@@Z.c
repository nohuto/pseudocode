/*
 * XREFs of ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x18038B970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18038BA4C (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18038EE10 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18056297C (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::IsPublished(CWSDPublisher *this, struct IShellItem *a2)
{
  int PreferredHomeGroupId; // esi
  struct IUsersFilesDescription *v6; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+38h] [rbp-20h] BYREF

  PreferredHomeGroupId = GetPreferredHomeGroupId(&v7);
  if ( PreferredHomeGroupId < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x82u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        PreferredHomeGroupId);
  }
  else
  {
    PreferredHomeGroupId = CWSDPublisher::_GetUserFileDescriptionForHomegroup(this, &v7, 1, &v6, 0LL);
    if ( !PreferredHomeGroupId )
    {
      PreferredHomeGroupId = IsPublishedAlready(v6, 0LL, a2, 0LL);
      (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)PreferredHomeGroupId;
}
