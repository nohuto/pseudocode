/*
 * XREFs of ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180429F04
 * Callers:
 *     ?_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A090 (-_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180429B48 (-_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetIdentityItemName @ 0x18050ACBC (GetIdentityItemName.c)
 */

__int64 __fastcall CFSFolder::_GetSharingStatus(
        CFSFolder *this,
        struct CFSFolder *a2,
        struct IShellItem *a3,
        enum SHARING_STATUS *a4)
{
  int IdentityItemName; // esi
  LPCWSTR pszPath; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)a4 = 0;
  IdentityItemName = GetIdentityItemName(a3, 2147844096LL, &pszPath);
  if ( IdentityItemName >= 0 )
  {
    if ( !PathIsNetworkPathW(pszPath) && !PathIsRootW(pszPath) )
    {
      IdentityItemName = CFSFolder::_GetShareEngine(
                           (__int64)a2,
                           0,
                           (__int64)&GUID_559b1911_d3af_486e_b8bc_242b24df0114,
                           &v10);
      if ( IdentityItemName >= 0 )
      {
        IdentityItemName = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, enum SHARING_STATUS *))(*(_QWORD *)v10 + 136LL))(
                             v10,
                             a3,
                             a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( !*(_DWORD *)a4 && !(unsigned int)SHWindowsPolicy(&POLID_NoInplaceSharing) )
      {
        IdentityItemName = CFSFolder::_GetShareEngine(
                             (__int64)a2,
                             1,
                             (__int64)&GUID_559b1911_d3af_486e_b8bc_242b24df0114,
                             &v11);
        if ( IdentityItemName >= 0 )
        {
          IdentityItemName = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, enum SHARING_STATUS *))(*(_QWORD *)v11 + 136LL))(
                               v11,
                               a3,
                               a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)IdentityItemName;
}
