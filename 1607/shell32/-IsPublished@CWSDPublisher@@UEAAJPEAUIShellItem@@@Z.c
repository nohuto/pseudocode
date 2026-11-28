/*
 * XREFs of ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x1803B36C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803B3794 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x1803B6AE4 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18052EBA0 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::IsPublished(CWSDPublisher *this, struct IShellItem *a2)
{
  int PreferredHomeGroupId; // ebx
  struct IUsersFilesDescription *v6; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+38h] [rbp-20h] BYREF

  PreferredHomeGroupId = GetPreferredHomeGroupId(&v7);
  if ( PreferredHomeGroupId < 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x82u,
        (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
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
