/*
 * XREFs of ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180173B88
 * Callers:
 *     ?_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B150 (-_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18018DCB8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804408C8 (-_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSharingStatus(
        CFSFolder *this,
        struct CFSFolder *a2,
        struct IShellItem *a3,
        enum SHARING_STATUS *a4)
{
  int IdentityItemName; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)a4 = 0;
  IdentityItemName = GetIdentityItemName(a3, SIGDN_FILESYSPATH, (unsigned __int16 **)&pszPath);
  if ( IdentityItemName >= 0 )
  {
    if ( !PathIsNetworkPathW(pszPath) && !PathIsRootW(pszPath) )
    {
      IdentityItemName = CFSFolder::_GetShareEngine(a2, 0LL, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v9);
      if ( IdentityItemName >= 0 )
      {
        IdentityItemName = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, enum SHARING_STATUS *))(*(_QWORD *)v9 + 136LL))(
                             v9,
                             a3,
                             a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( !*(_DWORD *)a4 && !(unsigned int)SHWindowsPolicy(&POLID_NoInplaceSharing) )
      {
        IdentityItemName = CFSFolder::_GetShareEngine(a2, 1LL, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v11);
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
