/*
 * XREFs of ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180173954
 * Callers:
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x1801739F4 (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 *     ?_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180194550 (-_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x18018FA08 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetRemoteUncPathForOfflineState(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  CFSFolder *v4; // rcx
  __int64 (__fastcall *v5)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  __int64 result; // rax
  WCHAR LocalPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (*((_BYTE *)this + 536) & 0x20) != 0 )
    return 2147500037LL;
  v4 = (CFSFolder *)((char *)this + 312);
  v5 = *(__int64 (__fastcall **)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))(*(_QWORD *)v4 + 72LL);
  if ( v5 == CFSFolder::GetPathForItem )
    result = CFSFolder::GetPathForItem(v4, a2, LocalPath, 0x104u);
  else
    result = v5(v4, a2, LocalPath, 260u);
  if ( (int)result >= 0 )
  {
    result = PathConvertToUNC(LocalPath, a3);
    if ( (int)result < 0 )
      return 1LL;
  }
  return result;
}
