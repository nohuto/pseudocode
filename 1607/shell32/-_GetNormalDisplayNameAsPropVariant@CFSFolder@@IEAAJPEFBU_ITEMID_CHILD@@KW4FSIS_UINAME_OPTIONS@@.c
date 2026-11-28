/*
 * XREFs of ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x1804403F4
 * Callers:
 *     ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180256950 (-_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIAN.c)
 *     ?_GetName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440230 (-_GetName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNameWithoutExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440260 (-_GetNameWithoutExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARI.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x180258248 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNormalDisplayNameAsPropVariant(
        CFSFolder *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _HIDDENITEMID *a3,
        int a4,
        PROPVARIANT *a5)
{
  __int64 result; // rax
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_QWORD *)&a5->vt = 0LL;
  a5->hVal.QuadPart = 0LL;
  a5->bstrblobVal.pData = 0LL;
  result = CFSFolder::_GetNormalDisplayName(a1, a2, a3, a4, (char *)v6);
  if ( (int)result >= 0 )
    return InitPropVariantFromStringEx(v6, 8LL, a5);
  return result;
}
