/*
 * XREFs of sub_1805A6830 @ 0x1805A6830
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14 @ 0x1805A6D68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14.c)
 */

__int64 __fastcall sub_1805A6830(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 332) )
    _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 - 24));
  return 0LL;
}
