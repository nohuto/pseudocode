/*
 * XREFs of ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804408C8
 * Callers:
 *     ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180173B88 (-_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z.c)
 *     ?_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@Z @ 0x18043F5D8 (-_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@.c)
 *     ?_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z @ 0x180440784 (-_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Get@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAPEAUIShareEngine@@@Z @ 0x18043A1E4 (-Get@-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAPEAUIShareEngine@@@Z.c)
 *     ?Set@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z @ 0x18043D634 (-Set@-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetShareEngine(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rdi
  GUID *v7; // rcx
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a2 == 1 )
  {
    v6 = a1 + 376;
    if ( (int)CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Get(a1 + 376, &ppv) < 0 )
    {
      v7 = &CLSID_InplaceShareEngine;
      goto LABEL_6;
    }
LABEL_8:
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    return (unsigned int)v8;
  }
  v6 = a1 + 400;
  if ( (int)CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Get(a1 + 400, &ppv) >= 0 )
    goto LABEL_8;
  v7 = &CLSID_SmbShareEngine;
LABEL_6:
  v8 = CoCreateInstance(v7, 0LL, 1u, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &ppv);
  if ( v8 >= 0 )
  {
    CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Set(v6, (IUnknown *)ppv);
    goto LABEL_8;
  }
  return (unsigned int)v8;
}
