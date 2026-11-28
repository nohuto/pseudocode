/*
 * XREFs of _GetLocaleHandleById @ 0x180012D48
 * Callers:
 *     _Wcsxfrm @ 0x1800129A8 (_Wcsxfrm.c)
 *     _Wcscoll @ 0x180012AD8 (_Wcscoll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
