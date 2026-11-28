/*
 * XREFs of ?_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18043EC58
 * Callers:
 *     ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EAA0 (-_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802D8C0C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 */

__int64 __fastcall CFSFolder::_GetComputerNameFromPath(
        CFSFolder *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  result = PathGetComputerName(a2, a2, v5, 0x104u);
  if ( (int)result >= 0 )
    return InitPropVariantFromStringEx(v5, 8LL, a3);
  return result;
}
