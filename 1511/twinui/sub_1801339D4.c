/*
 * XREFs of sub_1801339D4 @ 0x1801339D4
 * Callers:
 *     sub_180176C00 @ 0x180176C00 (sub_180176C00.c)
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 */

void sub_1801339D4()
{
  DeleteCriticalSection(&stru_18075F9C8);
  if ( qword_18075F9F0 )
  {
    _DeleteExceptionPtr(qword_18075F9F0);
    qword_18075F9F0 = 0LL;
  }
}
