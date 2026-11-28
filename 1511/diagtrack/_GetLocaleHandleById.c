/*
 * XREFs of _GetLocaleHandleById @ 0x18008B21C
 * Callers:
 *     _Wcscoll @ 0x18008C1DC (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18008C2DC (_Wcsxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
