/*
 * XREFs of ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x18045EAD8
 * Callers:
 *     ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045EC68 (-_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E7F0 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x18045F31C (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShellItem@@1PEAPEAX@Z @ 0x18045F748 (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShe.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_CreateDefaultAutolistDescription(
        CHomeGroupUserGroupedFolder *this,
        struct IAutoListDescription **a2)
{
  int TopViewDescription; // esi
  const struct _GUID *v5; // r8
  int v6; // eax
  const struct _GUID *v7; // r9
  IUnknown *v8; // r14
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-40h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-30h] BYREF

  *a2 = 0LL;
  TopViewDescription = CHomeGroupUserGroupedFolder::_GetTopViewDescription(
                         this,
                         &v11,
                         (struct ITopViewDescription **)&punk);
  if ( TopViewDescription >= 0 )
  {
    v6 = CHomeGroupUserGroupedFolder::_ConvertIDListType(this, 1u, v5, (void **)&v12);
    v8 = punk;
    TopViewDescription = v6;
    if ( v6 >= 0 )
    {
      TopViewDescription = CHomeGroupUserGroupedAutoList::s_CreateInstance(punk, &v11, v12, v7, (void **)a2);
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    }
    ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)TopViewDescription;
}
