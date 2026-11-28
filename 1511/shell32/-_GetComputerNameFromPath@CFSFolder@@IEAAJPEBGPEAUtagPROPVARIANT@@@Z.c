/*
 * XREFs of ?_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180426964
 * Callers:
 *     ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426790 (-_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathGetComputerName @ 0x180503358 (PathGetComputerName.c)
 */

__int64 __fastcall CFSFolder::_GetComputerNameFromPath(
        CFSFolder *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  unsigned __int16 Source[264]; // [rsp+20h] [rbp-228h] BYREF

  result = PathGetComputerName(a2, a2, Source, 260LL);
  if ( (int)result >= 0 )
    return InitPropVariantFromStringEx(Source, 8LL, a3);
  return result;
}
