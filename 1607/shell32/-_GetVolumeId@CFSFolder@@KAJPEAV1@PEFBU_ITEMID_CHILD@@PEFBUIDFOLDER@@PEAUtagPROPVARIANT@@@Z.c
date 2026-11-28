/*
 * XREFs of ?_GetVolumeId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804418E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18044193C (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 */

HRESULT __fastcall CFSFolder::_GetVolumeId(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT result; // eax
  IID clsid; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  result = CFSFolder::_GetVolumeIdHelper(a1, &clsid);
  if ( result >= 0 )
    return InitPropVariantFromCLSID(&clsid, a4);
  return result;
}
