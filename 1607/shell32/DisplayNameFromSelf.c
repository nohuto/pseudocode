/*
 * XREFs of DisplayNameFromSelf @ 0x1802A1034
 * Callers:
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x180258248 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall DisplayNameFromSelf(__int64 a1, unsigned int a2, WCHAR *a3)
{
  HRESULT result; // eax
  STRRET pstr; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0;
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, STRRET *))(*(_QWORD *)a1 + 88LL))(
             a1,
             &c_idlDesktop,
             a2,
             &pstr);
  if ( !result )
    return StrRetToBufW(&pstr, &c_idlDesktop, a3, 0x104u);
  if ( result == -2147467263 )
    return 1;
  return result;
}
