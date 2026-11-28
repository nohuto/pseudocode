/*
 * XREFs of ?_GetParsingName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180191630
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18016FF8C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetParsingName(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF

  CFSFolder::_CopyName(a1, a2, a3, v6);
  return InitPropVariantFromStringEx(v6, 8LL, a4);
}
