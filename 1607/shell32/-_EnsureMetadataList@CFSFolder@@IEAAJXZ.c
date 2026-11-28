/*
 * XREFs of ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x18043E4EC
 * Callers:
 *     ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x18043AB50 (-GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18043ACD0 (-GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18043C9A0 (-MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_EnsureMetadataList(CFSFolder *this)
{
  char *v1; // rdi
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 624;
  if ( *((_QWORD *)this + 78) )
  {
    return 0;
  }
  else
  {
    v2 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY **, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &off_1805D9FC0,
             35LL);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))ppv)(
               ppv,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               v1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
