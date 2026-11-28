/*
 * XREFs of ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18041F570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z @ 0x1805D34B0 (-GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z.c)
 */

__int64 __fastcall CFSFolder::GetAllowedEDPIdentities(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int AllowedEDPIdentitiesForFolder; // eax
  bool v8; // dl
  bool *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct IShellItem *v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  AllowedEDPIdentitiesForFolder = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, struct IShellItem **))(*((_QWORD *)a1 + 31) + 24LL))(
                                    (char *)a1 + 248,
                                    a2,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &v13);
  v10 = AllowedEDPIdentitiesForFolder;
  if ( AllowedEDPIdentitiesForFolder >= 0 )
  {
    AllowedEDPIdentitiesForFolder = GetAllowedEDPIdentitiesForFolder(v13, v8, a4, v9);
    v10 = AllowedEDPIdentitiesForFolder;
    if ( AllowedEDPIdentitiesForFolder >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 8582LL;
  }
  else
  {
    v11 = 8581LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\filefldr.cpp",
    (const char *)(unsigned int)AllowedEDPIdentitiesForFolder);
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  return v10;
}
