/*
 * XREFs of _GetLocaleHandleByColl @ 0x1801AC814
 * Callers:
 *     _Tolower @ 0x1801AC0E4 (_Tolower.c)
 *     _Towlower @ 0x1801AC5CC (_Towlower.c)
 *     _Towupper @ 0x1801AC664 (_Towupper.c)
 *     _Toupper @ 0x1801B18B8 (_Toupper.c)
 *     _Strcoll @ 0x1801CA9B0 (_Strcoll.c)
 *     _Wcscoll @ 0x1801CAB10 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x1801CAC10 (_Wcsxfrm.c)
 *     _Strxfrm @ 0x1801CAD40 (_Strxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleByColl(unsigned int *a1)
{
  return *a1;
}
