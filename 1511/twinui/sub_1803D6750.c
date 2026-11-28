/*
 * XREFs of sub_1803D6750 @ 0x1803D6750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1803DB59C @ 0x1803DB59C (sub_1803DB59C.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9 @ 0x1804DC90C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9.c)
 */

volatile signed __int32 **__fastcall sub_1803D6750(volatile signed __int32 **a1, char a2)
{
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 4));
  sub_1800D44E8(a1 + 3);
  *a1 = (volatile signed __int32 *)off_1806823E8;
  sub_1803DB59C(a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
