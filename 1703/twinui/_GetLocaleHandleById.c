/*
 * XREFs of _GetLocaleHandleById @ 0x1801001D8
 * Callers:
 *     _Tolower @ 0x1800FFAF8 (_Tolower.c)
 *     _Toupper @ 0x1801051A8 (_Toupper.c)
 *     _Strcoll @ 0x18011DAAC (_Strcoll.c)
 *     _Getdateorder @ 0x18011DBA0 (_Getdateorder.c)
 *     _Wcscoll @ 0x18011DBF8 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18011DCF0 (_Wcsxfrm.c)
 *     _Strxfrm @ 0x18011DE1C (_Strxfrm.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetLocaleHandleById(unsigned int id)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * id);
}
