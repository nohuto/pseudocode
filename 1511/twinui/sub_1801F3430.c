/*
 * XREFs of sub_1801F3430 @ 0x1801F3430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3490 @ 0x1801F3490 (sub_1801F3490.c)
 */

void *__fastcall sub_1801F3430(void *a1, char a2)
{
  struct __ExceptionPtr *v4; // rcx

  *(_QWORD *)a1 = off_180613E68;
  if ( *((_QWORD *)a1 + 3) )
    UnregisterScaleChangeEvent();
  v4 = (struct __ExceptionPtr *)*((_QWORD *)a1 + 2);
  if ( v4 )
    sub_1801F3490(v4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
