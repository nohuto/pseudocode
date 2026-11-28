/*
 * XREFs of _GetLocaleHandleByColl @ 0x18001DD5C
 * Callers:
 *     _Tolower @ 0x18001E388 (_Tolower.c)
 *     _Toupper @ 0x180023578 (_Toupper.c)
 *     _Towupper @ 0x1800237B8 (_Towupper.c)
 *     _Towlower @ 0x180023850 (_Towlower.c)
 *     _Strcoll @ 0x180023978 (_Strcoll.c)
 *     _Wcsxfrm @ 0x180023A6C (_Wcsxfrm.c)
 *     _Wcscoll @ 0x180023B98 (_Wcscoll.c)
 *     _Strxfrm @ 0x18003C190 (_Strxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleByColl(unsigned int *a1)
{
  return *a1;
}
