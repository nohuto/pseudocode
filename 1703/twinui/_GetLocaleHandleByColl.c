/*
 * XREFs of _GetLocaleHandleByColl @ 0x1801001D4
 * Callers:
 *     _Tolower @ 0x1800FFAF8 (_Tolower.c)
 *     _Towlower @ 0x1800FFFB4 (_Towlower.c)
 *     _Towupper @ 0x180100044 (_Towupper.c)
 *     _Toupper @ 0x1801051A8 (_Toupper.c)
 *     _Strcoll @ 0x18011DAAC (_Strcoll.c)
 *     _Wcscoll @ 0x18011DBF8 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18011DCF0 (_Wcsxfrm.c)
 *     _Strxfrm @ 0x18011DE1C (_Strxfrm.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetLocaleHandleByColl(const _Ctypevec *ploc)
{
  return ploc->_Hand;
}
