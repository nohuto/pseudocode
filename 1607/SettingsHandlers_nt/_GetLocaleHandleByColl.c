/*
 * XREFs of _GetLocaleHandleByColl @ 0x18001DFD8
 * Callers:
 *     _Tolower @ 0x18001D76C (_Tolower.c)
 *     _Towupper @ 0x18001DA9C (_Towupper.c)
 *     _Towlower @ 0x18001DB38 (_Towlower.c)
 *     _Strcoll @ 0x18001DC80 (_Strcoll.c)
 *     _Wcsxfrm @ 0x18001DD78 (_Wcsxfrm.c)
 *     _Wcscoll @ 0x18001DEA8 (_Wcscoll.c)
 *     _Toupper @ 0x180022FD8 (_Toupper.c)
 *     _Strxfrm @ 0x18003B8DC (_Strxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleByColl(unsigned int *a1)
{
  return *a1;
}
