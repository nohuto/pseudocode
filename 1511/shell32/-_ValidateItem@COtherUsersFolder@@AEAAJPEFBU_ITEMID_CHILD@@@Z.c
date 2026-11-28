/*
 * XREFs of ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802D85C4
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180092F80 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7FA0 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A38 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_ValidateItem(COtherUsersFolder *this, const struct _ITEMID_CHILD *a2)
{
  COtherUsersFolder *v3; // rcx
  int UsersFilesDescriptionForIDList; // esi
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&v6) < 0 )
  {
    UsersFilesDescriptionForIDList = COtherUsersFolder::_GetUsersFilesDescriptionForIDList(
                                       v3,
                                       a2,
                                       &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                       &v6);
    if ( UsersFilesDescriptionForIDList >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)UsersFilesDescriptionForIDList;
}
