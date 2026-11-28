/*
 * XREFs of ?_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z @ 0x1804299B0
 * Callers:
 *     ?_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427840 (-_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429D40 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180429B48 (-_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSMBSharePermissions(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct ISharePermissionList **a3)
{
  int ShareEngine; // esi
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  ShareEngine = CFSFolder::_GetShareEngine(this, 0LL, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v8);
  if ( ShareEngine >= 0 )
  {
    ShareEngine = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, __int64 *))(*((_QWORD *)this + 31) + 24LL))(
                    (char *)this + 248,
                    a2,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v10);
    if ( ShareEngine >= 0 )
    {
      ShareEngine = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9);
      if ( ShareEngine >= 0 )
      {
        ShareEngine = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v9);
        if ( ShareEngine >= 0 )
        {
          ShareEngine = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 104LL))(v8);
          if ( ShareEngine )
          {
            if ( ShareEngine == 1 )
              ShareEngine = -2147467259;
          }
          else
          {
            ShareEngine = (*(__int64 (__fastcall **)(__int64, struct ISharePermissionList **))(*(_QWORD *)v8 + 88LL))(
                            v8,
                            a3);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ShareEngine;
}
