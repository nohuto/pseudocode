/*
 * XREFs of _GetLocaleHandleById @ 0x18001DD60
 * Callers:
 *     _Tolower @ 0x18001E388 (_Tolower.c)
 *     _Toupper @ 0x180023578 (_Toupper.c)
 *     _Strcoll @ 0x180023978 (_Strcoll.c)
 *     _Wcsxfrm @ 0x180023A6C (_Wcsxfrm.c)
 *     _Wcscoll @ 0x180023B98 (_Wcscoll.c)
 *     _Getdateorder @ 0x18003C138 (_Getdateorder.c)
 *     _Strxfrm @ 0x18003C190 (_Strxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
