/*
 * XREFs of ?_FormatPropVariantForDisplay@CFSFolder@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU_SHELLDETAILS@@@Z @ 0x180425D98
 * Callers:
 *     ?_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804262E8 (-_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CFSFolder::_FormatPropVariantForDisplay(
        CFSFolder *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        struct _SHELLDETAILS *a4)
{
  int result; // eax
  WCHAR pwszText[264]; // [rsp+30h] [rbp-228h] BYREF

  result = PSFormatForDisplay(a2, a3, PDFF_NOAUTOREADINGORDER, pwszText, 0x104u);
  if ( result >= 0 )
  {
    a4->str.uType = 0;
    return SHStrDupW(pwszText, &a4->str.pOleStr);
  }
  return result;
}
