/*
 * XREFs of sub_1805949D0 @ 0x1805949D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 */

_DWORD *__fastcall sub_1805949D0(_DWORD *a1, char a2)
{
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
