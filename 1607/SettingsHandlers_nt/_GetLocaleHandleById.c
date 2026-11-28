/*
 * XREFs of _GetLocaleHandleById @ 0x18001DFB8
 * Callers:
 *     _Tolower @ 0x18001D76C (_Tolower.c)
 *     _Strcoll @ 0x18001DC80 (_Strcoll.c)
 *     _Wcsxfrm @ 0x18001DD78 (_Wcsxfrm.c)
 *     _Wcscoll @ 0x18001DEA8 (_Wcscoll.c)
 *     _Toupper @ 0x180022FD8 (_Toupper.c)
 *     _Getdateorder @ 0x18003B874 (_Getdateorder.c)
 *     _Strxfrm @ 0x18003B8DC (_Strxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
