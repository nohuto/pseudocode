/*
 * XREFs of _GetLocaleHandleById @ 0x18001852C
 * Callers:
 *     _Wcsxfrm @ 0x180019184 (_Wcsxfrm.c)
 *     _Wcscoll @ 0x1800192B0 (_Wcscoll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
