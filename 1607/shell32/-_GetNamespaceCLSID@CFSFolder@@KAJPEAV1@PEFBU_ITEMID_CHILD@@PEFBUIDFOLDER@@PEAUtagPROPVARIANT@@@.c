/*
 * XREFs of ?_GetNamespaceCLSID@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180190B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x18016E910 (-_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall CFSFolder::_GetNamespaceCLSID(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  struct _GUID *v6; // rcx
  struct _GUID v8; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)CFSFolder::_GetJunctionClsid(a1, a2, a3, &v8) )
  {
    v6 = &v8;
    return InitPropVariantFromCLSID(v6, a4);
  }
  if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) == 0 )
  {
    v6 = &CLSID_ShellFSFolder;
    return InitPropVariantFromCLSID(v6, a4);
  }
  return -2147467259;
}
