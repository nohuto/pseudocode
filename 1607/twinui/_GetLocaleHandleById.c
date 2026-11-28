/*
 * XREFs of _GetLocaleHandleById @ 0x1801AC820
 * Callers:
 *     _Tolower @ 0x1801AC0E4 (_Tolower.c)
 *     _Toupper @ 0x1801B18B8 (_Toupper.c)
 *     _Strcoll @ 0x1801CA9B0 (_Strcoll.c)
 *     _Getdateorder @ 0x1801CAAA8 (_Getdateorder.c)
 *     _Wcscoll @ 0x1801CAB10 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x1801CAC10 (_Wcsxfrm.c)
 *     _Strxfrm @ 0x1801CAD40 (_Strxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
