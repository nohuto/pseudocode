/*
 * XREFs of ?_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@Z @ 0x18043F5D8
 * Callers:
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B030 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F6F0 (-_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804408C8 (-_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::_GetInplaceSharePermissions(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct ISharePermissionList **a4)
{
  int ShareEngine; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  ShareEngine = CFSFolder::_GetShareEngine(this, 1LL, &GUID_cdf7745a_45b2_456e_8646_ab0c204404f9, &v11);
  if ( ShareEngine >= 0 )
  {
    ShareEngine = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, __int64 *))(*((_QWORD *)this + 31) + 24LL))(
                    (char *)this + 248,
                    a2,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v10);
    if ( ShareEngine >= 0 )
    {
      ShareEngine = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct ISharePermissionList **))(*(_QWORD *)v11 + 24LL))(
                      v11,
                      v10,
                      a3,
                      a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)ShareEngine;
}
