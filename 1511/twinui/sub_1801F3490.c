/*
 * XREFs of sub_1801F3490 @ 0x1801F3490
 * Callers:
 *     sub_1801318B8 @ 0x1801318B8 (sub_1801318B8.c)
 *     sub_1801F3430 @ 0x1801F3430 (sub_1801F3430.c)
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 *     sub_1801F3508 @ 0x1801F3508 (sub_1801F3508.c)
 */

struct __ExceptionPtr *__fastcall sub_1801F3490(struct __ExceptionPtr *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)a1 + 14);
  if ( v2 )
    sub_1801F3508(v2);
  v3 = *((_QWORD *)a1 + 13);
  if ( v3 )
    sub_1801F34D8(v3);
  _DeleteExceptionPtr(a1);
  operator delete(a1);
  return a1;
}
